/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

s32 func_00130998(s32, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_0013D828(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0013ED28(M2C_UNK, s32);                /* extern */
extern M2C_UNK D_F60158;
extern M2C_UNK func_0032DE18;

void func_001523E0(void) {
    s32 temp_2;

    temp_2 = *(s32 *)0xF601B8;
    if ((temp_2 >= 0) && (temp_2 < 7)) {
        *(s32 *)0xF60150 = func_00130998(func_0013C418(0xC9), &D_F60158, 2, 0, 0xF60000);
        M2C_FIELD(&func_0032DE18, s32 *, 0xF84) = -1;
        *(s32 *)0xF601A0 = 0;
    }
    func_0013ED28(0, *(s32 *)0xF6019C);
    func_0013D828(*(s32 *)0xF60150, *(s32 *)0xF601B8, 6);
}
