/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s32 func_003796D8(s32, M2C_UNK);                    /* extern */
void *func_00505C08(s32);                           /* extern */
s32 func_00505D80(s32, void *);                     /* extern */
s32 func_00505D98(s32, void *);                     /* extern */
s32 func_00506008(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00506100(s32, void *);                 /* extern */
M2C_UNK func_00506A98(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00506E70(s32, s32, M2C_UNK *);         /* extern */
extern M2C_UNK D_006154E0;
extern M2C_UNK func_004677D0;

s32 func_00467868(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    void *temp_2_3;
    void *temp_3;

    temp_2 = func_003796D8(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x28) = temp_2;
    if (temp_2 != 0) {
        temp_2_2 = func_00506008(&D_006154E0, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x20) = temp_2_2;
        if (temp_2_2 != 0) {
            temp_2_3 = func_00505C08(temp_2_2);
            M2C_FIELD(arg0, void **, 0x24) = temp_2_3;
            if (temp_2_3 != NULL) {
                func_00506E70(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x28), &func_004677D0);
                func_00506100(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, void **, 0x24));
                temp_3 = M2C_FIELD(arg0, void **, 0x24);
                M2C_FIELD(arg0, s32 *, 0x18) = func_00505D98(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, void **, 0x24));
                M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_3, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_3, s32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(temp_3, u8 *, 0x1E);
                M2C_FIELD(arg0, s32 *, 0x14) = func_00505D80(M2C_FIELD(arg0, s32 *, 0x20), temp_3);
                return 1;
            }
            func_00506A98(arg0 + 0x20, 0, 0);
            goto block_5;
        }
    }
block_5:
    return 0;
}
