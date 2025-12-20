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



x_os_thread_t x_os_thread_create(const char* name,
                                 x_os_thread_func_t entry,
                                 VOID_PTR param,
                                 uint32_t stack_size,
                                 x_os_priority_t priority,
                                 x_os_tick_t time_slice_tick)
{
    return rt_thread_create(name, entry, param, stack_size, priority, time_slice_tick);
}


x_os_status_t x_os_thread_del(x_os_thread_t thread)
{
    return rt_thread_delete(thread);
}

x_os_status_t x_os_thread_yield(void)
{
    return rt_thread_yield();
}

x_os_status_t x_os_thread_delay(x_os_tick_t tick)
{
    return rt_thread_delay(tick);
}

x_os_status_t x_os_thread_ms_delay(uint32_t ms)
{
    return rt_thread_mdelay(ms);
}


x_os_status_t x_os_thread_suspend(x_os_thread_t thread)
{
    return rt_thread_suspend(thread);
}

x_os_status_t x_os_thread_resume(x_os_thread_t thread)
{
    return rt_thread_resume(thread);
}

