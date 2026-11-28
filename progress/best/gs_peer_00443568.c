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

s32 func_002A09D8(s32);                             /* extern */
M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_00447ED8(s32, M2C_UNK *, M2C_UNK *);       /* extern */
s32 func_00447F18(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 func_00448028(s32);                             /* extern */
M2C_UNK func_00454DA0(void *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK gs_peer_0043db78(void *, void *);           /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_00611928;
extern M2C_UNK D_00611938;
extern M2C_UNK D_00611948;
extern M2C_UNK D_00611958;
extern M2C_UNK D_00611968;
extern M2C_UNK D_00611978;

void gs_peer_00443568(u32 arg1, s32 arg2, void *arg3) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    void *temp_22;

    if (arg3 == NULL) {
        func_003543E8(&D_00611850, 0x121, &D_00611888);
    }
    temp_22 = M2C_FIELD(arg3, void **, 0x1790);
    switch (arg1) {                                 /* irregular */
    case 0:
        temp_20 = func_002A09D8(func_00448028(arg2));
        temp_19 = func_00447ED8(arg2, &D_00611928, &D_00611938);
        temp_18 = func_00447F18(arg2, &D_00611948, 0);
        temp_17 = func_00447F18(arg2, &D_00611958, 0);
        temp_16 = func_00447F18(arg2, &D_00611968, 0);
        func_00454DA0(arg3, 1, temp_20, arg2, temp_19, temp_18, temp_17, temp_16, func_00447F18(arg2, &D_00611978, 0), M2C_FIELD(temp_22, s32 *, 0x10), M2C_FIELD(temp_22, s32 *, 0x18), M2C_FIELD(temp_22, s32 *, 0xC));
        return;
    case 3:
        func_00454DA0(arg3, 1, 0, 0, 0, 0, 0, 0, 0, M2C_FIELD(temp_22, s32 *, 0x10), M2C_FIELD(temp_22, s32 *, 0x18), M2C_FIELD(temp_22, s32 *, 0xC));
        gs_peer_0043db78(arg3, temp_22);
        break;
    case 5:
        func_00454DA0(arg3, 0, 0, 0, 0, 0, 0, 0, 0, M2C_FIELD(temp_22, s32 *, 0x10), M2C_FIELD(temp_22, s32 *, 0x18), M2C_FIELD(temp_22, s32 *, 0xC));
        gs_peer_0043db78(arg3, temp_22);
        break;
    }
}
