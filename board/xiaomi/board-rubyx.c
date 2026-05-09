/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Copyright (c) 2026, Yağız Erdemir <erdemiryagiz@proton.me>
 */

#include <board.h>
#include <drivers/framework.h>
#include <lib/debug.h>
#include <lib/simplefb.h>

#ifdef CONFIG_SIMPLE_FB
static struct video_info rubyx_fb = {
	.format = FB_FORMAT_ARGB8888,
	.width = 1080,
	.height = 2400,
	.stride = 4,
	.address = (void *)0x7ba10000
};
#endif

int rubyx_drv(void)
{
#ifdef CONFIG_SIMPLE_FB
	REGISTER_DRIVER("simplefb", simplefb_probe, &rubyx_fb);
#endif
	return 0;
}

struct board_data board_ops = {
	.name = "xiaomi-rubyx",
	.ops = {
		.drivers_init = rubyx_drv,
	},
	.quirks = 0
};
