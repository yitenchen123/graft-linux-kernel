/* SPDX-License-Identifier: GPL-2.0 */
/* Minimal <endian.h> for cross-compiling Linux UML host tools with clang
 * against the macOS SDK. macOS lacks glibc's endian.h. */
#ifndef _UML_COMPAT_ENDIAN_H
#define _UML_COMPAT_ENDIAN_H

/* Assume little-endian host (all supported Apple Silicon / x86 Macs). */
#define __UML_BYTE_ORDER 1234
#define __BYTE_ORDER __UML_BYTE_ORDER
#define __LITTLE_ENDIAN 1234
#define __BIG_ENDIAN 4321
#define BYTE_ORDER __BYTE_ORDER
#define LITTLE_ENDIAN __LITTLE_ENDIAN
#define BIG_ENDIAN __BIG_ENDIAN

#define htobe16(x) __builtin_bswap16((unsigned short)(x))
#define htobe32(x) __builtin_bswap32((unsigned int)(x))
#define htobe64(x) __builtin_bswap64((unsigned long long)(x))
#define be16toh(x) __builtin_bswap16((unsigned short)(x))
#define be32toh(x) __builtin_bswap32((unsigned int)(x))
#define be64toh(x) __builtin_bswap64((unsigned long long)(x))

#define htole16(x) ((unsigned short)(x))
#define htole32(x) ((unsigned int)(x))
#define htole64(x) ((unsigned long long)(x))
#define le16toh(x) ((unsigned short)(x))
#define le32toh(x) ((unsigned int)(x))
#define le64toh(x) ((unsigned long long)(x))

#endif /* _UML_COMPAT_ENDIAN_H */
