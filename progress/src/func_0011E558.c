/* identical to func_0011F3D0 (matched), with its names changed by decompdecomp */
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
    s32 type;                     /* 0x0: index into the explosion table */
    s32 unk4;                     /* 0x4 */
    f32 unk8;                     /* 0x8 */
} MeExplosionArgs;

typedef struct {
    s32 vehicle;                  /* 0x0 */
    f32 strength;                 /* 0x4 */
    f32 time;                     /* 0x8: seconds */
} MeShakeVehicleArgs;

extern void (*D_0055340C[])(s32, s32, s32);
extern void (*D_00553078[])(s32, s32, s32, f32, f32);
extern void (*D_0055387C[])(s32, f32, f32);
extern void (*D_00553124[])(f32);

/* me_unittrackobject */
void func_0011E558(MeCtx *ctx) {
    s32 *args = ctx->cmd->args;

    D_0055340C[0](args[0], args[1], 14);
}

/* me_explosion */
void func_0011F4D8(MeCtx *ctx) {
    s32 tbl[9] = {
        0x68025B0A, 0x48025B1A, 0x00800084, 0x48061B02, 0x4800170A,
        0x40000042, 0x48000202, 0xEA029B0A, 0x48082908
    };
    MeExplosionArgs *args = ctx->cmd->args;

    D_00553078[0](args->unk4, tbl[args->type], 0, args->unk8, 0.0f);
}

/* me_shakevehicle */
void func_0011F700(MeCtx *ctx) {
    MeShakeVehicleArgs *args = ctx->cmd->args;

    D_0055387C[0](args->vehicle, args->strength * 100.0f, (f32)(s32)(args->time * 1000.0f));
}

/* me_camerapantogame */
void func_0011F768(MeCtx *ctx) {
    D_00553124[0](*(f32 *)ctx->cmd->args);
}
