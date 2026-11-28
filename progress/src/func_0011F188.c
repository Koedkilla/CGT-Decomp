/* identical to func_0011EC70 (matched), with its names changed by decompdecomp */
/* me_* script commands: ctx->cmd->args points at the command's packed arguments;
 * each forwards to an entry of an engine function table. */
typedef struct MeCmd {
    u8 pad0[0x14];
    void *args;                   /* 0x14 */
} MeCmd;

typedef struct MeCtx {
    u8 pad0[0x40];
    MeCmd *cmd;                   /* 0x40 */
} MeCtx;

typedef struct {
    f32 time;                     /* 0x0: seconds */
    u8 r;                         /* 0x4 */
    u8 g;                         /* 0x5 */
    u8 b;                         /* 0x6 */
} MeFlashArgs;

typedef struct {
    f32 unk0;                     /* 0x0 */
    f32 time;                     /* 0x4: seconds */
} MeShakeArgs;

extern void (*D_00553A70[])(s32, s32, s32, s32);
extern void (*D_005531EC[])(s32, s32);
extern void (*D_00553A50[])(void);
extern void (*D_00553110[])(f32, f32, f32);

/* me_flashscreen */
void func_0011EBF0(MeCtx *ctx) {
    MeFlashArgs *args = ctx->cmd->args;

    D_00553A70[0]((s32)(args->time * 1000.0f), args->r, args->g, args->b);
}

/* me_switchofflight */
void func_0011F188(MeCtx *ctx) {
    D_005531EC[0](*(s32 *)ctx->cmd->args, 0);
}

/* me_nightvisionoff */
void func_0011ECC8(void) {
    D_00553A50[0]();
}

/* me_camerashake */
void func_0011ED08(MeCtx *ctx) {
    MeShakeArgs *args = ctx->cmd->args;

    D_00553110[0](args->unk0, 0.0f, (f32)(s32)(args->time * 1000.0f));
}
