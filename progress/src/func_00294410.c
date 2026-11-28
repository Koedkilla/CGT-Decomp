/* Sony libcdvd: end of an N command (called from the read-end callback func_002944B8 and the
 * SIF command handler). Its file declares these globals volatile: D_00557DE0 is reloaded after
 * every store, and the semaphore loads never fill the jal delay slots.
 * func_004D5310 = iSignalSema. Overlay twin: func_0011F130. */
extern volatile s32 D_00557D94;
extern volatile s32 D_00557DA0;   /* callback sema */
extern volatile s32 D_00557DA8;   /* N command sema */
extern volatile s32 D_00557DB4;
extern volatile s32 D_00557DE0;   /* current callback command */
extern volatile s32 D_00557DE4;   /* last callback command */
extern volatile s32 D_006337C0;
s32 func_004D5310(s32);           /* iSignalSema */

void func_00294410(s32 *data) {
    D_00557DE0 = *data;
    D_00557DE4 = D_00557DE0;
    if (D_00557DE0 == 11) {
        D_00557DE0 = 0;
        D_00557DB4 = 0;
        return;
    }
    func_004D5310(D_00557DA8);
    if (D_00557D94 != 0 && D_006337C0 != 0) {
        func_004D5310(D_00557DA0);
    } else {
        D_00557DB4 = 0;
    }
    D_00557DE0 = 0;
}
