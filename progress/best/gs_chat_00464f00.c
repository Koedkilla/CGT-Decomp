typedef struct {
    s32 unk0, unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20;
} ChatParams;
typedef struct {
    s32 unk0[8];
    ChatParams *params;
    s32 numParams;
} ChatCall;
extern const char D_00614DF0[];
extern const char D_00615360[];
void func_003543E8(const char *, s32, const char *);
void gs_chat_004610f0(void *, s32, s32, s32);
void func_004C7374(void *, s32, s32);
ChatParams *gs_chat_00461558(void *, s32, void *);
s32 func_004C755C(s32, s32);
void gs_chat_00461908(void *, ChatParams *, s32 *);
void gs_chat_0045d238(void *, s32, s32, s32 *, s32, s32, s32, s32);
void gs_chat_00464f00(void *ctx, ChatCall *call) {
    s32 params[9];
    ChatParams *result;
    void *savedCtx;
    s32 msg14, msg8, msgC, msg4;
    s32 flags;
    s32 args6[4];
    s32 args10[4];
    s32 args11[5];

    if (call->numParams == 8) {
        savedCtx = ctx;
    } else {
        savedCtx = ctx;
        func_003543E8(D_00614DF0, 0xAA2, D_00615360);
    }
    if (call->numParams != 8)
        return;

    msg14 = call->params->unk14;
    msg8 = call->params->unk8;
    msgC = call->params->unkC;
    msg4 = call->params->unk4;
    gs_chat_004610f0(savedCtx, msg14, msg8, msgC);
    func_004C7374(params, 0, 0x24);
    params[0] = 6;
    params[1] = msg14;
    params[2] = msg4;
    params[3] = 10;
    params[4] = msg14;
    params[6] = 11;
    params[7] = msg4;
    result = gs_chat_00461558(savedCtx, 3, params);
    if (result == 0)
        return;

    if (result->unk0 == 6) {
        flags = (func_004C755C(call->params->unk18, 0x40) != 0) ? 2 : 0;
        if (func_004C755C(call->params->unk18, 0x2B) != 0)
            flags |= 1;
        args6[0] = 1;
        args6[1] = msg4;
        args6[2] = msg14;
        args6[3] = flags;
        gs_chat_00461908(savedCtx, result, args6);
        return;
    }
    if (result->unk0 == 10) {
        args10[0] = 1;
        args10[1] = msg14;
        args10[2] = msg8;
        args10[3] = msgC;
        gs_chat_0045d238(savedCtx, 0x15, result->unk10, args10, result->unk18, result->unk20, 0, 0x10);
        result->unk10 = 0;
        return;
    }
    if (result->unk0 == 11 && result->unk10 != 0) {
        args11[0] = 1;
        args11[1] = result->unk8;
        args11[2] = msg14;
        args11[3] = msg8;
        args11[4] = msgC;
        gs_chat_0045d238(savedCtx, 0x16, result->unk10, args11, result->unk18, result->unk20, 0, 0x14);
    }
}
