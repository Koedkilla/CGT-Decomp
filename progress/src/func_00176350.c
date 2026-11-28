/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_001765A8();                            /* extern */
M2C_UNK func_00190AF0(s32);                         /* extern */
M2C_UNK func_00190B10(s32);                         /* extern */
M2C_UNK func_00190B28(s32, s32);                    /* extern */

void func_00176350(void *arg0) {
    s32 temp_17;

    temp_17 = arg0 + 0x880;
    func_001765A8();
    func_00190AF0(temp_17);
    func_00190B10(temp_17);
    func_00190B28(temp_17, M2C_FIELD(arg0, s32 *, 0x904));
    M2C_FIELD(arg0, s32 *, 0x8A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C0) = (s32) M2C_FIELD(arg0, s32 *, 0x8D0);
    M2C_FIELD(arg0, s8 *, 0x8C3) = 0;
    M2C_FIELD(arg0, s32 *, 0x8B0) = (s32) M2C_FIELD(arg0, s32 *, 0x8C0);
}
