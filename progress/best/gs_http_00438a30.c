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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_00438978(void *);                      /* extern */
M2C_UNK func_0043A060(void *);                      /* extern */
M2C_UNK func_0043A138(void *);                      /* extern */
M2C_UNK func_0043A2F8(void *);                      /* extern */
M2C_UNK func_0043A608(void *);                      /* extern */
M2C_UNK func_0043A7C0(void *);                      /* extern */
M2C_UNK func_0043AD10(void *);                      /* extern */
M2C_UNK func_0043B140(void *);                      /* extern */
M2C_UNK gs_http_0043a548(void *);                   /* extern */
M2C_UNK gs_http_00453598(void *);                   /* extern */
M2C_UNK gs_http_00453ca0(void *);                   /* extern */
s32 gs_http_00453e50(s32);                          /* extern */
M2C_UNK gs_http_00453fa0(void *);                   /* extern */
extern M2C_UNK D_0060FF90;
extern M2C_UNK D_0060FFC8;
extern M2C_UNK D_0060FFD8;

s32 gs_http_00438a30(void *arg0) {
    s32 temp_17;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_0060FF90, 0x5B, &D_0060FFC8);
    }
    if (gs_http_00453e50(M2C_FIELD(arg0, s32 *, 4)) != arg0) {
        func_003543E8(&D_0060FF90, 0x5C, &D_0060FFD8);
    }
    var_2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xF0) == 0) {
        M2C_FIELD(arg0, s32 *, 0xF0) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            func_0043A060(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 1) {
            func_0043A138(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 2) {
            func_0043A2F8(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 3) {
            gs_http_0043a548(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 4) {
            func_0043A608(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 5) {
            func_0043A7C0(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 6) {
            func_0043AD10(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 7) {
            func_0043B140(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
            gs_http_00453fa0(arg0);
        }
        temp_17 = M2C_FIELD(arg0, s32 *, 0xC0);
        if (temp_17 == 0) {
            M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        } else {
            func_00438978(arg0);
            gs_http_00453598(arg0);
            gs_http_00453ca0(arg0);
        }
        var_2 = temp_17;
    }
    return var_2;
}
