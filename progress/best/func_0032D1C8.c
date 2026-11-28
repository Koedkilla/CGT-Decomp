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

extern void *D_0055F98C;

void func_0032D1C8(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_3) {                               /* irregular */
    case 0:
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
        return;
    case 3:
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) + 0x1F4) - (M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xC)));
        return;
    case 1:
        M2C_FIELD(arg0, s32 *, 8) = 3;
        /* Duplicate return node #18. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) + 0x1F4) - (M2C_FIELD(D_0055F98C, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0xC)));
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 8) = 3;
        /* Duplicate return node #14. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
        return;
    }
}
