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

extern void *D_00645780;

void func_00368EB0(s32 (*arg0)(s32, s32, s32, s32, s32, M2C_UNK), s32 arg1) {
    s32 temp_2;

    if (M2C_FIELD(D_00645780, s32 *, 0x14C) != 0) {
        temp_2 = arg0(M2C_FIELD(D_00645780, s32 *, 0x104), M2C_FIELD(D_00645780, s32 *, 0x108), M2C_FIELD(D_00645780, s32 *, 0x10C), M2C_FIELD(D_00645780, s32 *, 0x110), arg1, arg0);
        M2C_FIELD(D_00645780, s32 *, 0x110) = (s32) (M2C_FIELD(D_00645780, s32 *, 0x110) - temp_2);
        M2C_FIELD(D_00645780, s32 *, 0x10C) = (s32) ((s32) (M2C_FIELD(D_00645780, s32 *, 0x10C) + temp_2) % (s32) M2C_FIELD(D_00645780, s32 *, 0x108));
    }
}
