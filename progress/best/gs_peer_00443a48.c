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
M2C_UNK func_00447700(void *, s32);                 /* extern */
M2C_UNK func_00447778(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_00447CA0(void *, void *);              /* extern */
s32 func_00448010(void *);                          /* extern */
s32 func_00448028(void *);                          /* extern */
s32 func_00448050(void *);                          /* extern */
s32 func_00448068(void *);                          /* extern */
s32 func_00448AD8(void *);                          /* extern */
M2C_UNK func_0044AC48(s32, s32, s32);               /* extern */
M2C_UNK gs_peer_00443990(void *, void *);           /* extern */
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;

void gs_peer_00443a48(void *arg0, u32 arg1, void *arg2, void *arg3) {
    s32 temp_16;
    s32 var_4;

    if (arg3 == NULL) {
        func_003543E8(&D_00611850, 0x203, &D_00611888);
    }
    switch (arg1) {
    case 0:
        if (!(M2C_FIELD(arg2, u8 *, 0x14) & 0xA)) {
            var_4 = arg3 + 0x1EA4;
            if (func_00448068(arg2) == 0) {
                temp_16 = func_00448028(arg2);
                func_0044AC48(arg3 + 0x18D8, temp_16, func_00448050(arg2));
            } else {
block_8:
                func_00447778(var_4, arg2, 0, 1);
            }
        default:
        }
        break;
    case 1:
        var_4 = arg3 + 0x1EA4;
        if (func_00448010(arg2) == 0) {
            goto block_8;
        }
        if (func_00448068(arg2) == 0) {
            gs_peer_00443990(arg3, arg2);
        }
        break;
    case 2:
        if (M2C_FIELD(arg2, u8 *, 0x14) & 0xC) {
            func_00447CA0(arg3 + 0x1EA4, arg2);
        }
        break;
    case 3:
        if (func_00448AD8(arg3 + 0x18D8) == 0) {
            gs_peer_00454188(arg3, 2);
        }
        break;
    case 5:
        M2C_FIELD(arg3, s32 *, 0x1EFC) = 1;
        if (M2C_FIELD(arg3, s32 *, 0x18D4) == 1) {
            gs_peer_00454188(arg3, (M2C_FIELD(arg3, s32 *, 0x1F00) != 0) ? 0 : 2);
        }
        break;
    case 6:
        M2C_FIELD(arg3, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x498);
        func_00447700(arg3 + 0x173C, M2C_FIELD(arg0, s32 *, 0x498));
        break;
    }
}
