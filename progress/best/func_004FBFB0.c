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

M2C_UNK func_002A06C0(void *, void *, M2C_UNK, void *); /* extern */
extern M2C_UNK D_0057E150;

s32 func_004FBFB0(void *arg0, void *arg1, s32 arg2) {
    void *temp_2;
    void *temp_5;
    void *temp_5_2;

    if (arg2 == 0xC) {
        temp_5 = M2C_FIELD(arg0, void **, 0x48);
        if (temp_5 != NULL) {
            M2C_FIELD(arg1, s32 *, 0) = (s32) *((M2C_FIELD(temp_5, s32 *, 0x1B4) * 4) + &D_0057E150);
            temp_2 = M2C_FIELD(temp_5, void **, 0x188);
            if (temp_2 != NULL) {
                M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0x3DC);
                temp_5_2 = M2C_FIELD(temp_5, void **, 0x188);
                if (M2C_FIELD(temp_5_2, s32 *, 0x3E8) != 0) {
                    func_002A06C0(arg1 + 8, temp_5_2 + 0x3E8, 4, arg1);
                }
            }
            return 0;
        }
        goto block_4;
    }
block_4:
    return -1;
}
