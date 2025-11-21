
#ifndef _WIN32

#include <stdlib.h>
#include <stdio.h>
#include <string.h>

// On macOS / Linux, enable/disable do nothing
#define enable()            ((void)0)
#define disable()           ((void)0)
#define inportb(port)       0
#define outportb(port, arg) ((void)0)
#define delay(time)         ((void)0)

#define BYTE unsigned char
#define NULL 0
#define __int32 int

extern int verbose;
extern char * cbm_adapter;  // dummy, for nibconv only

#define IEC_DATA   0x01 /*!< Specify the DATA line */
#define IEC_CLOCK  0x02 /*!< Specify the CLOCK line */
#define IEC_ATN    0x04 /*!< Specify the ATN line */
#define IEC_RESET  0x08 /*!< Specify the RESET line */
#define IEC_SRQ    0x10 /*!< Specify the SRQ line */

#define NIB_TRACK_LENGTH 0x2000

int static min(int x, int y) { return x < y ? x : y; }

// Track/head variables
int start_track, end_track, track_inc;

// Track/head functions
static inline void head_read(void) { }
static inline void head_write(void) { }

// CBM SRQ burst functions
static inline unsigned char cbm_srq_burst_read(int file) { (void)file; return 0; }
static inline void cbm_srq_burst_write(int file, unsigned char c) { (void)file; (void)c; }

// CBM SRQ burst variants
static inline int cbm_srq_burst_read_n(int file, unsigned char * buf, unsigned int len) { (void)len; (void)buf; (void)len; return 0; }
static inline int cbm_srq_burst_write_n(int file, unsigned char * buf, unsigned int len) { (void)len; (void)buf; (void)len; return 0; }
static inline int cbm_srq_burst_read_track(int track, unsigned char *buf, int len) { (void)track; (void)buf; (void)len; return 0; }
static inline int cbm_srq_burst_write_track(int track, const unsigned char *buf, int len) { (void)track; (void)buf; (void)len; return 0; }

// Driver close stub
static inline void cbm_driver_close(int file) { (void)file; }

#endif
