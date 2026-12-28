#ifndef PL_ENTRY_H_F074296F
#define PL_ENTRY_H_F074296F

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "movavi-video-editor-2027-880659da"
#define PL_VER "27.6.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
