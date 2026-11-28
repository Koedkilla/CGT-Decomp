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

M2C_UNK func_001350C8(M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *, s32); /* extern */
s32 func_0013C418(M2C_UNK);                         /* extern */
M2C_UNK func_00150068();                            /* extern */
extern M2C_UNK func_0014F968;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;

void func_00150148(s32 arg0) {
    if (arg0 >= 0) {
        *(s32 *)0xF60120 = 0;
        func_00150068();
        return;
    }
    switch (M2C_FIELD(&func_0032DE18, s32 *, 0xF50)) { /* irregular */
    case 1:
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x52), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    case 2:
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x53), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    case 3:
        func_001350C8(2, 0x1F4, 0xFA, func_0013C418(0x54), &func_0014F968, M2C_FIELD(&func_00325060, s32 *, 0x24));
        return;
    }
}
