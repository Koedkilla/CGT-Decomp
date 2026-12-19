extern s32 D_0057BAD0[3];
extern s32 D_0057BAD4[3];
extern s32 D_0057C058[3];
extern s32 func_004D51D0(void);
extern s32 func_004D5320(s32);
void func_004CA570(void *r) {
    s32 id = func_004D51D0();
    if (D_0057BAD0[0] == id) {
        D_0057BAD4[0]++;
    } else {
        func_004D5320(D_0057C058[0]);
        D_0057BAD0[0] = id;
        D_0057BAD4[0]++;
    }
}
