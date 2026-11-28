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

static s32 m2c_sp[64];
M2C_UNK func_003543E8(); /* extern */
s8 *func_0042AF00();                             /* extern */
M2C_UNK func_004512D8();   /* extern */
void *func_00461558(); /* extern */
M2C_UNK func_00461908();        /* extern */
M2C_UNK func_004C7374();    /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_006153C8;
extern M2C_UNK D_006153F0;
extern M2C_UNK D_00615408;
extern M2C_UNK D_00615420;
extern M2C_UNK D_00615440;

void func_00466510(s32 arg0, void *arg1) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_18;
    s32 temp_2_2;
    s8 **temp_16_2;
    s8 **temp_16_3;
    s8 *temp_2_4;
    s8 *temp_2_5;
    void *temp_2;
    void *temp_2_3;

    if (arg0 == 0) {
        func_003543E8(&D_00614DF0, 0xED1, &D_00614E30);
    }
    if ((M2C_FIELD(arg1, s32 *, 0x24) == 6) || (func_003543E8(&D_00614DF0, 0xED7, &D_006153F0), (M2C_FIELD(arg1, s32 *, 0x24) == 6))) {
        temp_16 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 4);
        func_004C7374(m2c_sp, 0, 0x18);
        temp_2 = func_00461558(arg0, 2, m2c_sp, 4, temp_16, 7, temp_16);
        if (temp_2 != NULL) {
            temp_2_2 = M2C_FIELD(temp_2, s32 *, 0);
            if (temp_2_2 == 4) {
                temp_2_3 = M2C_FIELD(arg1, void **, 0x20);
                temp_16_2 = M2C_FIELD(temp_2, s8 ***, 0x1C);
                temp_17 = M2C_FIELD(temp_2_3, s32 *, 0x14);
                temp_18 = M2C_FIELD(temp_2_3, s32 *, 0xC);
                temp_2_4 = func_0042AF00(M2C_FIELD(temp_2_3, s32 *, 8));
                M2C_FIELD(temp_16_2, s8 **, 0) = temp_2_4;
                if (temp_2_4 != NULL) {
                    temp_2_5 = func_0042AF00(temp_17);
                    M2C_FIELD(temp_16_2, s8 **, 4) = temp_2_5;
                    if (temp_2_5 != NULL) {
                        M2C_FIELD(temp_16_2, s8 **, 8) = func_0042AF00(temp_18);
                    }
                }
            } else if (temp_2_2 == 7) {
                temp_16_3 = M2C_FIELD(temp_2, s8 ***, 0x1C);
                if (temp_16_3 == NULL) {
                    func_003543E8(&D_00614DF0, 0xF19, &D_006153C8);
                }
                if (M2C_FIELD(temp_16_3, s8 **, 0) == NULL) {
                    func_003543E8(&D_00614DF0, 0xF1A, &D_00615408);
                }
                if (*M2C_FIELD(temp_16_3, s8 **, 0) == 0) {
                    func_003543E8(&D_00614DF0, 0xF1A, &D_00615420);
                }
                func_004512D8(arg0 + 0x1C, &D_00615440, M2C_FIELD(temp_16_3, s8 **, 0), M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0xC));
                func_00461908(arg0, temp_2, 0);
            }
        }
    }
}
