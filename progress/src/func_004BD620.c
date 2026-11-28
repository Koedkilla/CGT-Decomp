/* identical to func_004BE118 (matched), with its names changed by decompdecomp */
typedef struct ProfNode ProfNode;
ProfNode *func_004BD590(ProfNode *n, char *name, ProfNode *parent);
extern char D_00617310[];
extern ProfNode D_007F2B80;

void func_004BD620(s32 initialize, s32 priority) {
    if (priority == 0xFFFF) {
        if (initialize) {
            func_004BD590(&D_007F2B80, D_00617310, 0);
        }
    }
}
