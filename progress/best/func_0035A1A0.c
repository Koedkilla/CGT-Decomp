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

M2C_UNK func_00359E48(void *, M2C_UNK);             /* extern */
M2C_UNK func_00545B88(M2C_UNK *);                   /* extern */
M2C_UNK func_00545D60(M2C_UNK *);                   /* extern */
M2C_UNK func_00545FB0(M2C_UNK *);                   /* extern */
M2C_UNK func_005462C0(M2C_UNK *);                   /* extern */
M2C_UNK func_005465F0(M2C_UNK *);                   /* extern */
M2C_UNK func_00546920(M2C_UNK *);                   /* extern */
M2C_UNK func_00546C50(M2C_UNK *);                   /* extern */
M2C_UNK func_00546F80(M2C_UNK *);                   /* extern */
M2C_UNK func_005472B0(M2C_UNK *);                   /* extern */
M2C_UNK func_005475E0(M2C_UNK *);                   /* extern */
M2C_UNK func_00547910(M2C_UNK *);                   /* extern */
M2C_UNK func_00547C60(M2C_UNK *);                   /* extern */
M2C_UNK func_00547FC0(M2C_UNK *);                   /* extern */
M2C_UNK func_00548300(M2C_UNK *);                   /* extern */
M2C_UNK func_0054B990(s32, M2C_UNK);                /* extern */
extern s32 D_0056170C;
extern M2C_UNK D_006439B8;
extern M2C_UNK D_006439E0;
extern M2C_UNK D_00643A08;
extern M2C_UNK D_00643A30;
extern M2C_UNK D_00643A58;
extern M2C_UNK D_00643A80;
extern M2C_UNK D_00643AA8;
extern M2C_UNK D_00643AD0;
extern M2C_UNK D_00643AF8;
extern M2C_UNK D_00643B20;
extern M2C_UNK D_00643B48;
extern M2C_UNK D_00643B70;
extern M2C_UNK D_00643B98;
extern M2C_UNK D_00643BE8;

void func_0035A1A0(void *arg0, s32 arg1) {
    s32 temp_4;
    void *temp_17;
    void *var_4;

    var_4 = M2C_FIELD(arg0, void **, 4);
    if (var_4 != NULL) {
        do {
            temp_17 = M2C_FIELD(var_4, void **, 0x10);
            if (var_4 != NULL) {
                func_00359E48(var_4, 3);
            }
            var_4 = temp_17;
        } while (var_4 != NULL);
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, void **, 4) = NULL;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (arg1 == 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_4 != 0) {
            func_0054B990(temp_4, 3);
        }
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        D_0056170C = 0;
    }
    func_00545B88(&D_006439B8);
    func_00545D60(&D_006439E0);
    func_00545FB0(&D_00643A08);
    func_005462C0(&D_00643A30);
    func_005465F0(&D_00643A58);
    func_00546920(&D_00643A80);
    func_00546C50(&D_00643AA8);
    func_00546F80(&D_00643AD0);
    func_005472B0(&D_00643AF8);
    func_005475E0(&D_00643B20);
    func_00547910(&D_00643B48);
    func_00547C60(&D_00643B70);
    func_00547FC0(&D_00643B98);
    func_00548300(&D_00643BE8);
}
