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

s32 func_00296B10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_00298D68(s32);                         /* extern */
void *func_002997C8(M2C_UNK, M2C_UNK *);            /* extern */
M2C_UNK func_00299800(void *);                      /* extern */
s32 func_002998E0(M2C_UNK, M2C_UNK, M2C_UNK *);     /* extern */
s32 func_00299940(M2C_UNK *, s32, s32, s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_002A0890(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004D50F0(s32);                         /* extern */
M2C_UNK func_004D52F0(s32);                         /* extern */
s32 func_005003C0(s32, s32, s32);                   /* extern */
s32 func_00500748(s32, M2C_UNK *);                  /* extern */
s32 func_00501A48(s32, M2C_UNK *, s32);             /* extern */
extern M2C_UNK D_0061E640;
extern M2C_UNK D_0061E850;
extern M2C_UNK D_0061E888;
extern M2C_UNK D_0061E8B8;
extern M2C_UNK D_0061E8F8;
extern M2C_UNK D_0061E928;
extern M2C_UNK D_0061E958;
extern M2C_UNK D_0061E970;
extern M2C_UNK D_0061E998;
extern M2C_UNK D_0061E9B0;
extern M2C_UNK func_00500C60;
extern M2C_UNK func_005010B0;

s32 func_00500A28(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    M2C_UNK *var_5;
    s32 temp_2;
    s32 var_19;
    s32 var_20;
    s32 var_2;
    void *temp_2_2;

    var_20 = -1;
    sp0 = arg3;
    var_19 = -1;
    temp_2 = func_00296B10(2, 2, 0);
    if (temp_2 >= 0) {
        if (func_005003C0(temp_2, M2C_FIELD(arg0, s32 *, 0x14), arg5) >= 0) {
            if (func_00501A48(temp_2, &D_0061E640, M2C_FIELD(arg0, s32 *, 0x14)) < 0) {
                var_5 = &D_0061E8B8;
                goto block_12;
            }
            if (func_00500748(temp_2, &D_0061E8B8) < 0) {
                var_5 = &D_0061E8F8;
                goto block_12;
            }
            temp_2_2 = func_002997C8(0x14, &D_0061E8F8);
            if (temp_2_2 == NULL) {
                func_002A0890(7, &D_0061E928);
                M2C_FIELD(arg0, s32 *, 0x50) = -1;
                goto block_23;
            }
            func_004C7374(temp_2_2, 0, 0x14);
            M2C_FIELD(temp_2_2, s32 *, 4) = arg4;
            M2C_FIELD(temp_2_2, s32 *, 8) = arg5;
            M2C_FIELD(temp_2_2, s32 *, 0) = temp_2;
            M2C_FIELD(temp_2_2, void **, 0xC) = arg0;
            var_19 = func_002998E0(0, 1, &D_0061E958);
            if (var_19 >= 0) {
                M2C_FIELD(temp_2_2, s32 *, 0x10) = var_19;
                var_20 = func_00299940(&func_00500C60, arg1, arg2, sp0, temp_2_2, &D_0061E998);
                if (var_20 >= 0) {
                    M2C_FIELD(arg0, void **, 0x48) = temp_2_2;
                    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &func_005010B0;
                    return var_19;
                }
                func_002A0890(7, &D_0061E9B0);
                var_2 = -3;
                goto block_22;
            }
            func_002A0890(7, &D_0061E970);
            var_2 = -2;
block_22:
            M2C_FIELD(arg0, s32 *, 0x50) = var_2;
block_23:
            if (var_20 >= 0) {
                func_004D50F0(var_20);
            }
            if (var_19 >= 0) {
                func_004D52F0(var_19);
            }
            if (temp_2_2 != NULL) {
                func_00299800(temp_2_2);
            }
            func_00298D68(temp_2);
            return -1;
        }
        var_5 = &D_0061E888;
        goto block_12;
    }
    var_5 = &D_0061E850;
block_12:
    func_002A0890(7, var_5);
    M2C_FIELD(arg0, s32 *, 0x50) = -6;
    return -1;
}
