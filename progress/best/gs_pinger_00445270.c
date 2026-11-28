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
M2C_UNK gs_pinger_00444e20(void *, s32, s32, s32);  /* extern */
M2C_UNK gs_pinger_00444fa0(void *, s32, s32, s32);  /* extern */
M2C_UNK gs_pinger_00445118(void *, s32, s32, s32);  /* extern */
extern M2C_UNK D_00611A20;
extern M2C_UNK D_00611A70;
extern M2C_UNK D_00611A80;
extern M2C_UNK D_00611CA0;

void gs_pinger_00445270(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 temp_3;

    if (arg0 == NULL) {
        func_003543E8(&D_00611A20, 0x308, &D_00611A70);
    }
    if (arg1 == 0) {
        func_003543E8(&D_00611A20, 0x309, &D_00611A80);
    }
    if (arg2 == 0) {
        func_003543E8(&D_00611A20, 0x30A, &D_00611CA0);
    }
    temp_3 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_3) {                               /* irregular */
    case 1:
        gs_pinger_00444e20(arg0, arg1, arg2, arg3);
        return;
    case 2:
        gs_pinger_00444fa0(arg0, arg1, arg2, arg3);
        return;
    case 3:
        gs_pinger_00445118(arg0, arg1, arg2, arg3);
        return;
    }
}
