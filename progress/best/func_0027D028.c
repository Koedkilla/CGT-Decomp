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

M2C_UNK func_0027C080(void *);                      /* extern */
M2C_UNK func_0027C1D0(void *);                      /* extern */
M2C_UNK func_0027D168(void *);                      /* extern */
M2C_UNK func_0027D1A0(void *);                      /* extern */
M2C_UNK func_0027D1A8(void *);                      /* extern */
extern s32 D_00556574;
extern s32 D_006270A0;

s32 func_0027D028(void *arg0, s32 arg1) {
    s8 temp_16;
    void *temp_3;
    void *temp_6;

    if (arg1 != 0x1D) {
        if (arg1 < 0x1E) {
            if (arg1 != 4) {
                return 0;
            }
            if ((D_00556574 == 1) && (temp_6 = M2C_FIELD(arg0, void **, 0xFC), temp_3 = M2C_FIELD(temp_6, void **, 0x30), temp_16 = M2C_FIELD(arg0, s8 *, 0x7C), (temp_16 == M2C_FIELD(temp_3, s8 (**)(void *, s32, void *), 0x16C)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x168), D_006270A0, temp_6)))) {
                func_0027D1A8(arg0);
            } else {
                func_0027C1D0(arg0);
            }
            goto block_14;
        }
        switch (arg1) {                             /* irregular */
        case 0x1F5:
            func_0027D168(arg0);
            goto block_14;
        case 0x1F6:
            func_0027D1A0(arg0);
            goto block_14;
        default:
            return 0;
        }
    } else {
        func_0027C080(arg0);
block_14:
        return 1;
    }
}
