/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_00181698();                            /* extern */
M2C_UNK func_001E6F28(); /* extern */
s32 func_001FAE48();          /* extern */
s32 func_001FC9D8();          /* extern */
M2C_UNK func_00210838();                      /* extern */
s32 func_004813B0();                        /* extern */
M2C_UNK func_004819C0();       /* extern */
M2C_UNK func_004819D8();                /* extern */
extern void *D_0055F988;

void func_001FF010(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_19;
    s32 temp_3;
    s32 var_16;
    s32 var_18;
    s32 var_20;
    s32 var_4;
    s32 var_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_5;
    void *temp_5_2;
    void *temp_6;

    var_20 = arg1;
    temp_5 = M2C_FIELD(arg0, void **, 0xA0C);
    if (temp_5 != NULL) {
        temp_16 = M2C_FIELD(temp_5, void **, 0x20);
        if (M2C_FIELD(temp_16, s32 *, 0) != 5) {
            var_18 = (func_001FAE48(arg0, temp_5) == 0) ? 0x9D : 0x9C;
        } else {
            temp_18 = func_001FC9D8(temp_5);
            if (func_001FAE48(arg0) == 0) {
                if (temp_18 != 0) {
                    var_18 = M2C_FIELD(temp_16, s32 *, 0x65C);
                } else {
                    var_18 = M2C_FIELD(temp_16, s32 *, 0x658);
                }
            } else if (temp_18 != 0) {
                var_18 = M2C_FIELD(temp_16, s32 *, 0x654);
            } else {
                var_18 = M2C_FIELD(temp_16, s32 *, 0x650);
            }
        }
        temp_5_2 = M2C_FIELD(arg0, void **, 0xA14);
        var_4 = 0x114;
        if (temp_5_2 != NULL) {
            temp_16_2 = M2C_FIELD(temp_5_2, void **, 0x20);
            if (M2C_FIELD(temp_16_2, s32 *, 0) == 5) {
                temp_19 = func_001FC9D8(arg0, temp_5_2);
                if (func_001FAE48(arg0) == 0) {
                    if (temp_19 != 0) {
                        var_4 = M2C_FIELD(temp_16_2, s32 *, 0x65C);
                    } else {
                        var_4 = M2C_FIELD(temp_16_2, s32 *, 0x658);
                    }
                } else if (temp_19 != 0) {
                    var_4 = M2C_FIELD(temp_16_2, s32 *, 0x654);
                } else {
                    var_4 = M2C_FIELD(temp_16_2, s32 *, 0x650);
                }
            } else {
                var_4 = (func_001FAE48(arg0, temp_5_2) == 0) ? 0x9D : 0x9C;
            }
        }
        var_20 = ((var_18 ^ var_4) == 0) ? 1 : var_20;
        func_001E6F28(arg0, 0, 0, 0, 1);
    }
    func_00181698();
    temp_3 = M2C_FIELD(arg0, s32 *, 0x978);
    if ((temp_3 >> 0xD) & 1) {
        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (temp_3 & 0xFFFF9982);
    }
    temp_6 = M2C_FIELD(arg0, void **, 0xA14);
    var_16 = 0x114;
    if (((M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFFFFFD) ? 1 : ((temp_6 == NULL) ? 1 : var_20)) == 0) {
        var_5 = 0x114;
        if (temp_6 != NULL) {
            temp_16_3 = M2C_FIELD(temp_6, void **, 0x20);
            if (M2C_FIELD(temp_16_3, s32 *, 0) == 5) {
                temp_18_2 = func_001FC9D8(arg0, temp_6, temp_6);
                if (func_001FAE48(arg0) == 0) {
                    if (temp_18_2 != 0) {
                        var_5 = M2C_FIELD(temp_16_3, s32 *, 0x65C);
                    } else {
                        var_5 = M2C_FIELD(temp_16_3, s32 *, 0x658);
                    }
                } else if (temp_18_2 != 0) {
                    var_5 = M2C_FIELD(temp_16_3, s32 *, 0x654);
                } else {
                    var_5 = M2C_FIELD(temp_16_3, s32 *, 0x650);
                }
            } else {
                var_5 = (func_001FAE48(arg0, (void *)0x114, temp_6) == 0) ? 0x9D : 0x9C;
            }
        }
        var_16 = var_5;
    }
    M2C_FIELD(arg0, s32 *, 0x9F4) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
    if (var_16 != 0x114) {
        func_004819C0(M2C_FIELD(arg0, s32 *, 0x1060), 0x114, 0x3E4CCCCD);
        func_004819D8(M2C_FIELD(arg0, s32 *, 0x1060), 0x3E4CCCCD);
        if (func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), var_16) == 1) {
            M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x4000);
            return;
        }
    }
    func_00210838(arg0);
}
