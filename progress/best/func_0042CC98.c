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

M2C_UNK func_00432340(void **, s32);                /* extern */
M2C_UNK func_00433CE8(void **, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
extern M2C_UNK func_0042CC80;

s32 func_0042CC98(void **arg0) {
    void *temp_17;

    temp_17 = *arg0;
    M2C_FIELD(temp_17, s8 *, 0x110) = 0;
    M2C_FIELD(temp_17, s8 *, 0x12F) = 0;
    M2C_FIELD(temp_17, s8 *, 0x162) = 0;
    M2C_FIELD(temp_17, s32 *, 0x1F0) = -1;
    M2C_FIELD(temp_17, s32 *, 0x1F4) = 0;
    M2C_FIELD(temp_17, s32 *, 0x200) = 0;
    M2C_FIELD(temp_17, s32 *, 0x204) = 0;
    M2C_FIELD(temp_17, s32 *, 0x1FC) = 0;
    func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x1F8));
    M2C_FIELD(temp_17, s32 *, 0x1F8) = 0;
    M2C_FIELD(temp_17, s32 *, 0x20C) = 0;
    func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x208));
    M2C_FIELD(temp_17, s32 *, 0x208) = 0;
    M2C_FIELD(temp_17, s32 *, 0x218) = 0;
    M2C_FIELD(temp_17, s32 *, 0x21C) = 0;
    M2C_FIELD(temp_17, s32 *, 0x214) = 0;
    func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x210));
    M2C_FIELD(temp_17, s32 *, 0x210) = 0;
    M2C_FIELD(temp_17, s32 *, 0x464) = 0;
    M2C_FIELD(temp_17, s32 *, 0x468) = 0;
    M2C_FIELD(temp_17, s32 *, 0x460) = 0;
    func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x45C));
    M2C_FIELD(temp_17, s32 *, 0x45C) = 0;
    M2C_FIELD(temp_17, s32 *, 0x474) = 0;
    M2C_FIELD(temp_17, s32 *, 0x478) = 0;
    M2C_FIELD(temp_17, s32 *, 0x470) = 0;
    func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x46C));
    M2C_FIELD(temp_17, s32 *, 0x220) = -1;
    M2C_FIELD(temp_17, s32 *, 0x228) = 2;
    M2C_FIELD(temp_17, s32 *, 0x46C) = 0;
    if (M2C_FIELD(temp_17, s32 *, 0x440) != 0) {
loop_2:
        func_00432340(arg0, M2C_FIELD(temp_17, s32 *, 0x440));
        if (M2C_FIELD(temp_17, s32 *, 0x440) != 0) {
            goto loop_2;
        }
    }
    M2C_FIELD(temp_17, s32 *, 0x440) = 0;
    M2C_FIELD(temp_17, s32 *, 0x44C) = 0;
    func_00433CE8(arg0, &func_0042CC80, 0);
    M2C_FIELD(temp_17, s8 *, 0x334) = 0;
    M2C_FIELD(temp_17, s32 *, 0x1B8) = 0;
    M2C_FIELD(temp_17, s32 *, 0x230) = 0xFFFFFFFF;
    M2C_FIELD(temp_17, s32 *, 0x1BC) = 0;
    M2C_FIELD(temp_17, s32 *, 0x1B4) = 0;
    M2C_FIELD(temp_17, s32 *, 0x22C) = 0;
    M2C_FIELD(temp_17, s32 *, 0x438) = 0;
    M2C_FIELD(temp_17, s32 *, 0x450) = 0;
    M2C_FIELD(temp_17, s8 *, 0x234) = 0;
    return 0;
}
