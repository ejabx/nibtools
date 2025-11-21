typedef int FILE;
#define NULL 0

// Globals
int bitrate_value = 0;
int density_branch = 0;
int drivetype = 0;
int error_retries = 0;
int fd = 0;
int force_density = 0;
int force_nosync = 0;
int motor_speed = 0;
int override_srq = 0;
int rawmode = 0;
int read_killer = 0;
int Scan_Track_SCPlus_IHS = 0;
int Use_SCPlus_IHS = 0;
int align_pirateslayer = 0;
int align_rl_special = 0;
int align_vmax_cw = 0;
int align_vmax_new = 0;
int auto_gap = 0;
FILE *fplog = NULL;
int motor_on = 0;
int track_capacity = 0;
int verbose = 0;

int set_density(int d) { (void)d; return 0; }
int set_bitrate(int b) { (void)b; return 0; }
int set_default_bitrate(void) { return 0; }
int burst_read(unsigned char *buf, int len) { (void)buf; (void)len; return 0; }
int burst_read_track(int track, unsigned char *buf, int len) { (void)track; (void)buf; (void)len; return 0; }
int burst_write(unsigned char *buf, int len) { (void)buf; (void)len; return 0; }
int burst_write_track(int track, const unsigned char *buf, int len) { (void)track; (void)buf; (void)len; return 0; }
int cbm_parallel_burst_read_track(int track, unsigned char *buf, int len) { (void)track; (void)buf; (void)len; return 0; }
int cbm_parallel_burst_write_track(int track, const unsigned char *buf, int len) { (void)track; (void)buf; (void)len; return 0; }
int step_to_halftrack(int track) { (void)track; return 0; }
int search_fat_tracks(void) { return 0; }
int send_mnib_cmd(int cmd) { (void)cmd; return 0; }
int test_par_port(void) { return 0; }
int find_bad_gap(void) { return 0; }
int find_long_sync(void) { return 0; }
int fix_first_gcr(unsigned char *gcr) { (void)gcr; return 0; }
int fix_last_gcr(unsigned char *gcr) { (void)gcr; return 0; }