extern char D_00324FD0[];   /* ROMVER text, read once by func_001229F0 */

char *func_001229F0(void);

/* isT10K: the 5th ROMVER character is 'T' */
s32 func_00122A60(void) {
    if (D_00324FD0[0] == 0) {
        func_001229F0();
    }
    return D_00324FD0[4] == 'T';
}
