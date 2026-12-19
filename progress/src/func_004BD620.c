
typedef struct ProfNode ProfNode;
ProfNode *func_004BD590(ProfNode *, char *, s32);
extern char D_00617310[];
extern u8 D_007F2B80[];
s32 func_004BD620(s32 initialize, s32 priority) {
    s32 result = 0xFFFF;
    if (priority == 0xFFFF) {
        if (initialize != 0) {
            result = (s32)func_004BD590((ProfNode *)D_007F2B80, D_00617310, 0);
        }
    }
    return result;
}
