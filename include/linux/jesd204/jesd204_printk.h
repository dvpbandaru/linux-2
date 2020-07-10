/* SPDX-License-Identifier: GPL-2.0+ */
/**
 * The JESD204 framework - printk helpers
 *
 * Copyright (c) 2020 Analog Devices Inc.
 */
#ifndef _JESD204_PRINTK_H_
#define _JESD204_PRINTK_H_

struct jesd204_dev;

#if defined(CONFIG_PRINTK) && defined(CONFIG_JESD204)

__printf(3, 4)
void jesd204_printk(const char *level, const struct jesd204_dev *jdev,
		    const char *fmt, ...);
#else

static inline __printf(3, 4)
void jesd204_printk(const char *level, const struct jesd204_dev *jdev,
		    const char *fmt, ...)
{}

#endif /* #ifdef CONFIG_PRINTK */

#define jesd204_emerg(dev, fmt, ...)					\
	_jesd204_emerg(dev, jesd204_fmt(fmt), ##__VA_ARGS__)
#define jesd204_crit(dev, fmt, ...)					\
	_jesd204_crit(dev, jesd204_fmt(fmt), ##__VA_ARGS__)
#define jesd204_alert(dev, fmt, ...)					\
	_jesd204_alert(dev, jesd204_fmt(fmt), ##__VA_ARGS__)
#define jesd204_err(dev, fmt, ...)					\
	_jesd204_err(dev, jesd204_fmt(fmt), ##__VA_ARGS__)
#define jesd204_warn(dev, fmt, ...)					\
	_jesd204_warn(dev, jesd204_fmt(fmt), ##__VA_ARGS__)
#define jesd204_notice(dev, fmt, ...)					\
	_jesd204_notice(dev, jesd204_fmt(fmt), ##__VA_ARGS__)
#define jesd204_info(dev, fmt, ...)					\
	_jesd204_info(dev, jesd204_fmt(fmt), ##__VA_ARGS__)

#endif
