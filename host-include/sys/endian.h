/* SPDX-License-Identifier: GPL-2.0 */
/* BSD-style <sys/endian.h> shim used by arch/um/drivers/cow_user.c when
 * __APPLE__ is defined. CPATH puts host-include first, so <endian.h>
 * resolves to our self-contained definition. */
#ifndef _UML_COMPAT_SYS_ENDIAN_H
#define _UML_COMPAT_SYS_ENDIAN_H
#include <endian.h>
#endif
