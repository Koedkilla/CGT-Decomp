/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 gs_darray_0044af68(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00610E80;
extern M2C_UNK D_00610EE8;
extern M2C_UNK D_00610EF0;
extern M2C_UNK gs_peer_0043d9b0;

s32 gs_peer_0043da50(void *arg0) {
    s32 temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00610E80, 0x84, &D_00610EE8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1798) != 0) {
        func_003543E8(&D_00610E80, 0x86, &D_00610EF0);
    }
    M2C_FIELD(arg0, s32 *, 0x179C) = 0;
    M2C_FIELD(arg0, s32 *, 0x17A0) = 0;
    temp_2 = gs_darray_0044af68(4, 0, &gs_peer_0043d9b0);
    M2C_FIELD(arg0, s32 *, 0x1798) = temp_2;
    return temp_2 != 0;
}
