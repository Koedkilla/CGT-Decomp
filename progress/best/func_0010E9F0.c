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

s32 func_001FAE48(void *);                          /* extern */
M2C_UNK func_002420B0(void *, void *, M2C_UNK, s32); /* extern */
M2C_UNK func_004813B0(s32, M2C_UNK);                /* extern */
extern void *D_0055F988;

void func_0010E9F0(void *arg0) {
    M2C_UNK var_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 var_7;
    void *temp_4;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, void **, 0x89C);
    if (temp_6 != NULL) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0x248);
        if ((temp_5 & 0x08000000) && ((u32) M2C_FIELD(D_0055F988, u32 *, 0x14) >= (u32) (M2C_FIELD(arg0, s32 *, 0x898) + 0x1388))) {
            M2C_FIELD(arg0, s32 *, 0x248) = (s32) (temp_5 & 0xF7FFFFFF);
            temp_4 = M2C_FIELD(temp_6, void **, 0x20);
            var_7 = 0;
            if ((M2C_FIELD(temp_4, s32 *, 0) == 5) && ((temp_3 = M2C_FIELD(temp_4, s32 *, 0xEC), (temp_3 == 7)) || (temp_3 == 0x1D))) {
                var_7 = 1;
            }
            if (var_7 != 0) {
                func_002420B0(M2C_FIELD(arg0, void **, 0x89C), arg0, 1, var_7);
            } else {
                M2C_FIELD(arg0, void **, 0x89C) = NULL;
            }
            if (M2C_FIELD(arg0, s16 *, 0x97A) & 1) {
                var_17 = 0x114;
                temp_2 = func_001FAE48(arg0);
                if (temp_2 < 3) {
                    var_17 = (temp_2 >= 0) ? 0xB9 : 0x114;
                }
                func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), var_17);
            }
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) & 0x80000002);
        }
    }
}
