/* identical to func_004BD620 (matched), with its names changed by decompdecomp */

typedef struct ProfNode ProfNode;
ProfNode *func_004BDF38(ProfNode *, char *, s32);
extern char D_00618258[];
extern u8 D_007F3CA0[];
s32 func_004BE118(s32 initialize, s32 priority) {
    s32 result = 0xFFFF;
    if (priority == 0xFFFF) {
        if (initialize != 0) {
            result = (s32)func_004BDF38((ProfNode *)D_007F3CA0, D_00618258, 0);
        }
    }
    return result;
}
