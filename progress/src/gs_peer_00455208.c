extern char D_00613640[];
extern char D_00613680[];
extern char D_00613690[];
void func_003543E8(char *file, s32 line, char *expr);
char *func_0042AF00(const char *s);
void *func_004C7374(void *dst, s32 c, s32 n);
void *func_004CA198(s32 size);
void func_004CA1E8(void *ptr);

typedef struct {
    s32 type;
    char *nick;
    s32 numSuggestedNicks;
    char **suggestedNicks;
} PeerNickErrorParams;

s32 gs_peer_00455208(PeerNickErrorParams *paramsOut, PeerNickErrorParams *paramsIn) {
    s32 success = 1;
    s32 num;
    s32 i;

    if (!paramsOut) func_003543E8(D_00613640, 0x1D0, D_00613680);
    if (!paramsIn) func_003543E8(D_00613640, 0x1D1, D_00613690);

    func_004C7374(paramsOut, 0, sizeof(*paramsOut));

    num = paramsIn->numSuggestedNicks;
    paramsOut->numSuggestedNicks = num;
    paramsOut->type = paramsIn->type;
    if (paramsIn->nick) {
        paramsOut->nick = func_0042AF00(paramsIn->nick);
        if (!paramsOut->nick) success = 0;
    } else {
        paramsOut->nick = NULL;
    }

    if (success && num && paramsIn->suggestedNicks) {
        paramsOut->suggestedNicks = func_004CA198(sizeof(char *) * num);
        if (!paramsOut->suggestedNicks)
            success = 0;
        else
            func_004C7374(paramsOut->suggestedNicks, 0, sizeof(char *) * num);
        for (i = 0; success && (i < num); i++) {
            paramsOut->suggestedNicks[i] = func_0042AF00(paramsIn->suggestedNicks[i]);
            if (!paramsOut->suggestedNicks[i]) success = 0;
        }
    }

    if (!success) {
        func_004CA1E8(paramsOut->nick);
        for (i = 0; i < num; i++) {
            if (paramsOut->suggestedNicks)
                func_004CA1E8(paramsOut->suggestedNicks[i]);
        }
        func_004CA1E8(paramsOut->suggestedNicks);
    }
    return success;
}
