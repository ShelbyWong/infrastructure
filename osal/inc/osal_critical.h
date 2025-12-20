#ifndef __OSAL_CRITICAL_H
#define __OSAL_CRITICAL_H

#ifdef __cplusplus
extern "C" {
#endif

#ifdef CONFIG_USE_RTT_KERNEL
#include <rtthread.h>
static inline void __osal_critical_enter_inline(void)
{
    rt_enter_critical();
}

static inline void __osal_critical_exit_inline(void)
{
    rt_exit_critical();
}

static inline void __osal_interrupt_enable(void)
{
    rt_hw_interrupt_enable();
}

static inline void __osal_interrupt_disable(void)
{
    rt_hw_interrupt_disable();
}
#elif CONFIG_USE_ZEPHYR_KERNEL

static inline void __osal_critical_enter_inline(void)
{
    k_sched_lock();
}

static inline void __osal_critical_exit_inline(void)
{
    k_sched_unlock();
}

static inline void __osal_interrupt_enable(void)
{
    irq_lock();
}

static inline void __osal_interrupt_disable(void)
{
    irq_unlock();
}

#else

static inline void __osal_critical_enter_inline(void){}

static inline void __osal_critical_exit_inline(void){}

static inline void __osal_interrupt_enable(void){}

static inline void __osal_interrupt_disable(void){}

#endif

// redirection
#define x_os_critical_enter()       __osal_critical_enter_inline()
#define x_os_critical_exit()        __osal_critical_exit_inline()

#define x_os_interrupt_enable()     __osal_interrupt_enable()
#define x_os_interrupt_disable()    __osal_interrupt_disable()

#ifdef __cplusplus
}
#endif


#endif