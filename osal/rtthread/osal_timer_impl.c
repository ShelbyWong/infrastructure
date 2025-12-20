/******************************************************************************
 * Copyright (C) xxx, Inc. or its affiliates.
 * 
 * All Rights Reserved.
 * 
 * @par dependencies 
 * - stdint.h
 * 
 * @author Shelby
 * 
 * @brief Provide an OS abstract layer header file
 * 
 * Processing flow:
 * 
 * call directly.
 * 
 * @version V1.0 2023-12-03
 *
 * @note 1 tab == 4 spaces!
 * 
 *****************************************************************************/

#include "osal/inc/osal_api.h"
#include <rtthread.h>



x_os_status_t x_os_delay(x_os_tick_t ms)
{

}

x_os_status_t x_os_timer_create(x_os_timer_t timer, x_os_timeout_func_t func, 
                                VOID_PTR param, x_os_tick_t tick,
                                x_os_timer_flag_t flag)
{
    static rt_uint32_t cnt = 0;
    char name[32] = {0};
    rt_sprintf(name, "timer_%d", cnt++);
    timer = rt_timer_create(name, func, param, tick, flag);
    if(timer != RT_NULL) {
        return 0;
    }
}

x_os_status_t x_os_timer_del(x_os_timer_t timer)
{
    return rt_timer_delete(timer);
}

x_os_status_t x_os_timer_stop(x_os_timer_t timer)
{
    return rt_timer_stop(timer);
}

x_os_status_t x_os_timer_start(x_os_timer_t timer)
{
    return rt_timer_start(timer);
}

x_os_status_t x_os_timer_ctl(x_os_timer_t timer, x_os_timer_ctl_t cmd, VOID_PTR arg)
{
    return rt_timer_control(timer, cmd, arg);
}


x_os_status_t x_os_delay(x_os_tick_t ms)
{
    return rt_thread_mdelay(ms);
}

