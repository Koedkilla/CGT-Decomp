/* GameSpy peer SDK: a callback-parameter copy function (assert(paramsOut); assert(paramsIn);) */
typedef struct {
    s32 unk0;
} piParams_004562c8;

void func_003543E8(const char *file, s32 line, const char *expr); /* assert failure */
extern char D_00613640[]; /* "c:/gamesource/Progdb2/Gamelib3/Gamespy/peer/peer..." */
extern char D_00613680[]; /* "paramsOut" */
extern char D_00613690[]; /* "paramsIn" */

s32 gs_peer_004562c8(void *paramsOut_, void *paramsIn_) {
    piParams_004562c8 *paramsOut = paramsOut_;
    piParams_004562c8 *paramsIn = paramsIn_;

    if (!paramsOut)
        func_003543E8(D_00613640, 0x452, D_00613680);
    if (!paramsIn)
        func_003543E8(D_00613640, 0x453, D_00613690);

    paramsOut->unk0 = paramsIn->unk0;

    return 1;
}
