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


x_os_status_t x_os_sem_create(x_os_semaphore_t sem, 
                              const char *name, 
                              uint32_t value, 
                              uint8_t flag)
{
    sem = NULL; // clear pointer content
    sem = (void*)rt_sem_create(name, value, flag);
    if(!sem) return -1;

    return 0;
}


x_os_status_t x_os_sem_destroy(x_os_semaphore_t sem)
{
    rt_sem_delete((rt_sem_t)sem);
}

x_os_status_t x_os_sem_take(x_os_semaphore_t sem, uint32_t time)
{
    rt_sem_take((rt_sem_t)sem, time);
}


x_os_status_t x_os_sem_give(x_os_semaphore_t sem)
{
    rt_sem_release((rt_sem_t)sem);
}


x_os_status_t x_os_sem_try_take(x_os_semaphore_t sem)
{
    rt_sem_trytake((rt_sem_t)sem);
}
