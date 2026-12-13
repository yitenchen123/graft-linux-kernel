/* SPDX-License-Identifier: GPL-2.0 */
/* Force-included into every host C file (-include) when building the Darwin
 * UML kernel on macOS. Fills macOS-sdk gaps for Linux-isms used by UML. */
#ifndef _UML_MACOS_PRELUDE_H
#define _UML_MACOS_PRELUDE_H

/* macOS has no O_LARGEFILE (large files are the default). */
#ifndef O_LARGEFILE
#define O_LARGEFILE 0
#endif

/* Linux-only copy_file_range syscall used by usr/gen_init_cpio.c.
 * macOS SDK may not declare it; provide a prototype so the host tool
 * compiles. It is never actually invoked for our in-tree cpio generation
 * paths that matter, and on newer SDKs the real symbol is used. */
#if defined(__APPLE__)
#include <sys/types.h>
#ifndef _UML_DECL_COPY_FILE_RANGE
#define _UML_DECL_COPY_FILE_RANGE
extern ssize_t copy_file_range(int, off_t *, int, off_t *, size_t, unsigned int);
#endif
#endif

#endif /* _UML_MACOS_PRELUDE_H */
