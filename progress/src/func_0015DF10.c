typedef struct {
    u8 unk0[8];
    void (*cb)(s32);
} NetStep;

void func_0015FA78(NetStep *step);
extern s32 D_00F62520[];

void func_0015DE80(NetStep *step) {
    func_0015FA78(step);
    if (step->cb != NULL) {
        step->cb(D_00F62520[0]);
    }
}

void func_0015D450(void *p);
void func_0015FA60(void);
extern s32 D_00F62650[];
extern s32 D_00F62644[];
extern u8 D_00F62680[];

void func_0015DF10(void) {
    D_00F62650[0] = 1;
    func_0015D450(D_00F62680);
    func_0015FA60();
    D_00F62644[0] = 3;
}

void func_0015DF50(void) {
    D_00F62650[0] = 2;
    func_0015D450(D_00F62680);
    func_0015FA60();
    D_00F62644[0] = 3;
}

void func_0015DF90(void) {
    D_00F62650[0] = 3;
    func_0015D450(D_00F62680);
    func_0015FA60();
    D_00F62644[0] = 3;
}
