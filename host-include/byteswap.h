/* SPDX-License-Identifier: GPL-2.0 */
/* Minimal, self-contained <byteswap.h> for building Linux host tools on
 * macOS, whose SDK does not ship this glibc header. Uses compiler builtins
 * so it has no dependency on other glibc-internal headers. */
#ifndef _BYTESWAP_H
#define _BYTESWAP_H

#define __bswap_16(x) __builtin_bswap16((unsigned short)(x))
#define __bswap_32(x) __builtin_bswap32((unsigned int)(x))
#define __bswap_64(x) __builtin_bswap64((unsigned long long)(x))

#define bswap_16(x) __bswap_16(x)
#define bswap_32(x) __bswap_32(x)
#define bswap_64(x) __bswap_64(x)

#endif /* _BYTESWAP_H */
