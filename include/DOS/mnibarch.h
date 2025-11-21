#ifdef DJGPP
#include <dos.h>
#include <conio.h>
#endif // DJGPP
#include "cbm.h"
#include "kernel.h"
#include "mnib_rt.h"

#define ARCH_MAINDECL
#define ARCH_SIGNALDECL

typedef unsigned char BYTE;
typedef int CBM_FILE;
