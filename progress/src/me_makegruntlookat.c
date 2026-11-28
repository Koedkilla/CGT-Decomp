/* identical to me_gruntsetexplevel (matched), with its names changed by decompdecomp */
/* script ("me_") commands: ctx->unk40 is the running command, its unk14 the argument array */
typedef struct {
    char pad0[0x14];
    s32 *unk14;
} MeCommand;

typedef struct {
    char pad0[0x40];
    MeCommand *unk40;
} MeContext;

/* entries of the game's function table at 0x005533C0.. (one pointer each) */
extern void (*D_005533C0[])(s32, s32);
extern void (*D_00553410[])(s32, s32, s32);
extern void (*D_00553428[])(s32, s32, s32, s32);
extern void (*D_005535EC[])(s32, s32);

void func_0011EA00(MeContext *ctx) {
    s32 *args = ctx->unk40->unk14;

    D_00553410[0](args[0], args[1], args[2]);
}

void me_unitlookatgrunt(MeContext *ctx) {
    s32 *args = ctx->unk40->unk14;

    D_00553428[0](args[0], args[1], args[2], 1);
}

void me_gruntkill(MeContext *ctx) {
    s32 *args = ctx->unk40->unk14;

    D_005533C0[0](args[0], -1);
}

void me_makegruntlookat(MeContext *ctx) {
    s32 *args = ctx->unk40->unk14;

    D_005535EC[0](args[0], args[1]);
}
