/******************************************************************************
 * Copyright (C) xxx, Inc. or its affiliates.
 * 
 * All Rights Reserved.
 * 
 * @file osal_api.h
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
#ifndef __OSAL_API_H
#define __OSAL_API_H
//******************************** Includes *********************************//

#include <stdint.h>
//******************************** Includes *********************************//


//******************************** Defines *********************************//
#define VOID_PTR void*

#define X_OS_WAITING_FOREVER          /* waiting maximum count */

// os var type
typedef long x_os_status_t;
typedef uint8_t x_os_priority_t;



// os handle
typedef VOID_PTR x_os_thread_t;
typedef VOID_PTR x_os_timer_t;
typedef VOID_PTR x_os_semaphore_t;
typedef VOID_PTR x_os_mutex_t;
typedef VOID_PTR x_os_mailbox_t;
typedef VOID_PTR x_os_msg_queue_t;

typedef VOID_PTR x_os_workqueue_t; // os support or not?


// thread callback function
typedef void (*x_os_thread_func_t)(VOID_PTR param);

// timer callback function
typedef void  (*x_os_timeout_func_t)(VOID_PTR param);



typedef uint32_t x_os_tick_t;
typedef uint8_t x_os_timer_flag_t;
typedef int x_os_timer_ctl_t;

//******************************** Defines *********************************//

x_os_status_t x_os_delay(x_os_tick_t ms);
/* timer */
x_os_status_t x_os_timer_create(x_os_timer_t timer, x_os_timeout_func_t func, 
                                VOID_PTR param, x_os_tick_t tick,
                                x_os_timer_flag_t flag); // create a timer dynamically
x_os_status_t x_os_timer_start(x_os_timer_t timer);
x_os_status_t x_os_timer_stop(x_os_timer_t timer);
x_os_status_t x_os_timer_del(x_os_timer_t timer);
x_os_status_t x_os_timer_ctl(x_os_timer_t timer, x_os_timer_ctl_t cmd, VOID_PTR arg);


//******************************** Thread *********************************//
/**
 * @brief create a thread
 * @param name: thread name
 * @param entry: thread function
 * @param param: thread parameter
 * @param stack_size: thread stack size
 * @param priority: priority of thread
 * @param time_slice_tick: time slice schedule for this thread
 */
x_os_thread_t x_os_thread_create(const char* name,
                                 x_os_thread_func_t entry,
                                 VOID_PTR param,
                                 uint32_t stack_size,
                                 x_os_priority_t priority,
                                 x_os_tick_t time_slice_tick);

/**
 * @brief delete a thread
 * @param thread handle
 */
x_os_status_t x_os_thread_del(x_os_thread_t thread);

/**
 * @brief yield current thread
 */
x_os_status_t x_os_thread_yield(void);

/**
 * @brief delay current thread by tick
 * @param tick
 */
x_os_status_t x_os_thread_delay(x_os_tick_t tick);

/**
 * @brief ms delay a thread
 * @param ms
 */
x_os_status_t x_os_thread_ms_delay(uint32_t ms);

/**
 * @brief suspend a thread
 * @param thread handle
 */
x_os_status_t x_os_thread_suspend(x_os_thread_t thread);

/**
 * @brief resume a thread
 * @param thread handle
 */
x_os_status_t x_os_thread_resume(x_os_thread_t thread);
//******************************** Thread *********************************//

//******************************** Semaphore *********************************//
/**
 * @brief create a semaphore object dynamically
 * @param name: name of this semaphore
 * @param value: semaphore count
 * @param flag: semphore flag, 
 */
x_os_status_t x_os_sem_create(x_os_semaphore_t sem, const char *name, uint32_t value, uint8_t flag);

/**
 * @brief delete this semaphore
 * @param sem: semaphore handle
 */
x_os_status_t x_os_sem_destroy(x_os_semaphore_t sem);

/**
 * @brief take semaphore with waiting
 * @param sem: semaphore handle
 * @param time: waiting for time to keep trying get semaphore
 */
x_os_status_t x_os_sem_take(x_os_semaphore_t sem, uint32_t time);

/**
 * @brief give semaphore
 * @param sem: semaphore handle
 */
x_os_status_t x_os_sem_give(x_os_semaphore_t sem);

/**
 * @brief take semaphore without waiting and blocking
 * @param sem: semaphore handle
 */
x_os_status_t x_os_sem_try_take(x_os_semaphore_t sem);
//******************************** Semaphore *********************************//


//******************************** Mutex *********************************//
x_os_status_t x_os_mutex_create(x_os_mutex_t mutex, uint8_t flag);

x_os_status_t x_os_mutex_delete(x_os_mutex_t mutex);

x_os_status_t x_os_mutex_lock(x_os_mutex_t mutex);

x_os_status_t x_os_mutex_unlock(x_os_mutex_t mutex);
//******************************** Mutex *********************************//


//******************************** Function Macros *********************************//





//******************************** Function Macros *********************************//


#endif