typedef struct ProfNode {
    char *name;
    s32 totalCalls;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    f32 totalTime;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    u8 pad2C[4];
    long unk30;
    long unk38;
    long startTime;
    s32 recursion;
    struct ProfNode *parent;
    struct ProfNode *child;
    struct ProfNode *sibling;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
} ProfNode;

void func_004BDFC0(ProfNode *n);

ProfNode *func_004BDF38(ProfNode *n, char *name, ProfNode *parent) {
    n->totalCalls = 0;
    n->unk8 = 0;
    n->unkC = 0;
    n->unk10 = 0;
    n->totalTime = 0.0f;
    n->unk18 = 0;
    n->unk1C = 0;
    n->unk20 = 0;
    n->unk24 = 0;
    n->unk30 = 0;
    n->unk38 = 0;
    n->startTime = 0;
    n->recursion = 0;
    n->child = 0;
    n->sibling = 0;
    n->unk58 = 0;
    n->unk5C = 0;
    n->unk60 = 0;
    n->name = name;
    n->parent = parent;
    func_004BDFC0(n);
    return n;
}
