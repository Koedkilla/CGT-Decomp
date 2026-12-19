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

M2C_UNK func_004C5F08(M2C_UNK *);                   /* extern */
M2C_UNK func_004C6520(void **, M2C_UNK *, u32 *);   /* extern */
M2C_UNK func_004C9058(M2C_UNK *, M2C_UNK *, u8, u8, u8, u8, u8, u8, s32, s32); /* extern */
s32 func_004CC268(u32 *, M2C_UNK *);                /* extern */
extern M2C_UNK D_00600310;
extern M2C_UNK D_00600318;
extern M2C_UNK D_00600320;
extern M2C_UNK D_00600328;
extern M2C_UNK D_00600380;

s32 func_002E28A8(u32 *arg0, void **arg1) {
    u32 sp10;
    M2C_UNK sp110;
    s32 var_2;
    void *temp_17;

    temp_17 = *arg1;
    func_004C6520(arg1, &D_00600310, &sp10);
    if (func_004CC268(&sp10, &D_00600318) == 0) {
        func_004C6520(arg1, &D_00600320, arg0);
    } else {
        *arg0 = 0xD3;
    }
    var_2 = 1;
    if ((u32) *arg0 >= 0xD2U) {
        func_004C5F08(&D_00600328);
        func_004C9058(&sp110, &D_00600380, M2C_FIELD(temp_17, u8 *, 0), M2C_FIELD(temp_17, u8 *, 1), M2C_FIELD(temp_17, u8 *, 2), M2C_FIELD(temp_17, u8 *, 3), M2C_FIELD(temp_17, u8 *, 4), M2C_FIELD(temp_17, u8 *, 5), (s32) M2C_FIELD(temp_17, u8 *, 6), (s32) M2C_FIELD(temp_17, u8 *, 7));
        func_004C5F08(&sp110);
        *arg0 = 0;
        var_2 = 0;
    }
    return var_2;
}
