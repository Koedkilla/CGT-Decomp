typedef struct ProfNode ProfNode;
ProfNode *func_004BDF38(ProfNode *n, char *name, ProfNode *parent);
extern char D_00618258[];
extern ProfNode D_007F3CA0;

void func_004BE118(s32 initialize, s32 priority) {
    if (priority == 0xFFFF) {
        if (initialize) {
            func_004BDF38(&D_007F3CA0, D_00618258, 0);
        }
    }
}
