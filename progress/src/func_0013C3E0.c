extern s32 D_00F57128[0x14E];
extern void (*D_00F5711C)(void);
extern s32 D_00F57124;

extern s32 D_003306E8;
extern s32 D_003306EC;
extern s32 D_003306F0;
extern s32 D_0033072C;

void func_0015C970(void);
void func_0015CDF8(void);
void func_0015DA48(void);
void func_0015E458(void);
void func_0015EC28(void);
void func_0015C7E0(void);
void func_0015CCB8(void);
void func_0015DEB8(void);
void func_0015E278(void);
void func_0015EE60(void);
void func_0015E978(void);

void func_0013C3B0(void) {
    D_00F57124--;
    D_00F5711C();
}

s32 func_0013C3E0(s32 *src) {
    s32 i;

    for (i = 0; i < 0x14E; i++) {
        D_00F57128[i] = src[i];
    }
    return 0;
}

s32 func_0013C418(s32 arg0) {
    return D_00F57128[arg0];
}

void ovl_netgui_a_func_0013C430(void) {
    D_0033072C = -1;
    D_003306E8 = 0;
    D_003306EC = 0;
    D_003306F0 = 0;
    func_0015C970();
    func_0015CDF8();
    func_0015DA48();
    func_0015E458();
    func_0015EC28();
    func_0015C7E0();
    func_0015CCB8();
    func_0015DEB8();
    func_0015E278();
    func_0015EE60();
    func_0015E978();
}
