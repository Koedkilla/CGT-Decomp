/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_00158678(M2C_UNK *);                       /* extern */
s32 func_001941E0();                                /* extern */
M2C_UNK func_0032F5A0(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_003BB3E0(s32, M2C_UNK, s32 *);         /* extern */
void *func_003C8A60(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003E9380(void *, void *);              /* extern */
M2C_UNK func_003EFE40(s32, s32 *, M2C_UNK, void *); /* extern */
s32 func_004C4B40(s32, M2C_UNK, M2C_UNK);           /* extern */
extern s32 D_00556634;
extern s32 D_00556638;
extern void *D_0055F930;
extern s32 D_0055F98C;
extern void *D_0055F9B0;
extern s32 D_00563EB0;
extern M2C_UNK D_00627950;
extern s32 D_006335A0;

void func_00280D80(void) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_3;
    void *temp_17;
    void *temp_18;

    if (func_001941E0() == 0) {
        if (M2C_FIELD(D_0055F9B0, s32 *, 8) == 0) {
            if ((func_00158678(&D_00627950) != 0) && ((D_00556634 != 0) || (D_00556638 != 0))) {
                sp28 = 0x280;
                sp20 = 0;
                sp24 = 0;
                sp2C = (M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0;
                func_003EFE40(M2C_FIELD(D_0055F930, s32 *, 0x14), &sp20, 1, D_0055F930);
                func_003E9380(D_0055F930, D_0055F930 + 0x90);
                func_0032F5A0(D_0055F9B0, 0, 0, 0x280, (M2C_FIELD(D_0055F930, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200, 0, 0, 0, 0x96, 1, 0);
            }
            temp_18 = func_003C8A60(D_00563EB0, 0x4BBC9706);
            temp_17 = func_003C8A60(D_00563EB0, 0x158B6092);
            if (func_004C4B40(D_0055F98C, 0x3E8, 0x64) >= 0) {

            }
            M2C_ERROR(/* unknown instruction: mula.s $f7, $f4 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f2, $f1 */);
            M2C_ERROR(/* unknown instruction: madda.s $f2, $f1 */);
            M2C_ERROR(/* unknown instruction: msuba.s $f7, $f4 */);
            M2C_ERROR(/* unknown instruction: msub.s $f7, $f2, $f0 */);
            M2C_ERROR(/* unknown instruction: mula.s $f7, $f5 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f4 */);
            M2C_ERROR(/* unknown instruction: madda.s $f25, $f3 */);
            M2C_ERROR(/* unknown instruction: madda.s $f24, $f1 */);
            M2C_ERROR(/* unknown instruction: madd.s $f2, $f25, $f0 */);
            temp_3 = ((0x3E4CCCCD & 0xFF) * 0x808081) & 0xFF000000;
            M2C_FIELD(temp_18, s32 *, 4) = (s32) (temp_3 | (M2C_FIELD(temp_18, s32 *, 4) & 0xFFFFFF));
            M2C_FIELD(temp_17, s32 *, 4) = (s32) (temp_3 | (M2C_FIELD(temp_17, s32 *, 4) & 0xFFFFFF));
            func_003BB3E0(D_006335A0, 0xFF000000, &D_006335A0);
            M2C_FIELD(temp_18, s32 *, 4) = (s32) ((M2C_FIELD(temp_18, s32 *, 4) & 0xFFFFFF) | 0x80000000);
            M2C_FIELD(temp_17, s32 *, 4) = (s32) ((M2C_FIELD(temp_17, s32 *, 4) & 0xFFFFFF) | 0x80000000);
        }
    }
}
