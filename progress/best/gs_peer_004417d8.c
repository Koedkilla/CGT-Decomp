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
s32 gs_peer_00441328(s32, s8 *);                    /* extern */
M2C_UNK gs_peer_00441570(s32, s8 *, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_00611430;
extern M2C_UNK D_00611500;
extern M2C_UNK D_00611508;

void gs_peer_004417d8(s32 arg0, s8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_2;
    s32 temp_4;
    s32 temp_7;
    s32 temp_7_2;
    s32 temp_8;
    s32 temp_9;

    if (arg1 == NULL) {
        func_003543E8(&D_00611430, 0x29C, &D_00611500);
    }
    if (*arg1 == 0) {
        func_003543E8(&D_00611430, 0x29D, &D_00611508);
    }
    if (arg1 != NULL) {
        temp_2 = gs_peer_00441328(arg0, arg1);
        temp_4 = arg2 * 4;
        if ((temp_2 != 0) && (M2C_FIELD((temp_2 + temp_4), s32 *, 0x40) != 0)) {
            temp_8 = arg3 & 2;
            temp_9 = arg3 & 1;
            temp_7 = M2C_FIELD((temp_2 + temp_4), s32 *, 0x5C) & ~0x60;
            temp_7_2 = (temp_8 != 0) ? (temp_7 | 0x20) : temp_7;
            gs_peer_00441570(arg0, arg1, arg2, (temp_9 != 0) ? (temp_7_2 | 0x40) : temp_7_2, temp_8, temp_9);
        }
    }
}
