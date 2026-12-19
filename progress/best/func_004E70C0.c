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

M2C_UNK func_004EC230(void *, M2C_UNK *, M2C_UNK, void *); /* extern */
extern M2C_UNK D_0061B0F0;

void func_004E70C0(void *arg0) {
    s32 temp_3;

    *(s32 *)0x10002010 = (*(s32 *)0x10002010 & 0xFF7FFFFF) | 0x800000;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x87C);
    if (temp_3 == 0) {
        M2C_FIELD(arg0, void **, 0x830) = (void *)0x70003600;
        M2C_FIELD(arg0, s32 *, 0x5A0) = 0x70000000;
        M2C_FIELD(arg0, s32 *, 0x5A4) = 0x70001800;
        M2C_FIELD(arg0, s32 *, 0x6E0) = 0x70001B00;
        M2C_FIELD(arg0, s32 *, 0x6E4) = 0x70003300;
        M2C_FIELD(arg0, s32 *, 0x820) = 0;
        return;
    }
    if (temp_3 == 1) {
        M2C_FIELD(arg0, void **, 0x830) = (void *) (arg0 + 0xE80);
        M2C_FIELD(arg0, s32 *, 0x5A4) = (s32) (((s32) (arg0 + 0x880) & 0x0FFFFFFF) | 0x30000000);
        M2C_FIELD(arg0, s32 *, 0x6E4) = (s32) (((s32) (arg0 + 0xB80) & 0x0FFFFFFF) | 0x30000000);
        M2C_FIELD(arg0, s32 *, 0x820) = 0;
        M2C_FIELD(arg0, s32 *, 0x5A0) = 0;
        M2C_FIELD(arg0, s32 *, 0x6E0) = 0;
        return;
    }
    func_004EC230(arg0, &D_0061B0F0, 0x800000, arg0);
}
