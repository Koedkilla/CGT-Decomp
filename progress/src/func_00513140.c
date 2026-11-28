/* identical to func_00513108 (matched), with its names changed by decompdecomp */
/* c:/gamesource/Progdb2/Gamelib3/Gamespy/voice2/LogitechInterfaceExt.cpp
 * These globals are plain 4-byte variables (`extern s32 D_0055FA40;` matches as soon as this address range is
 * compiled without small data); the incomplete-array spelling only keeps them off $gp until then. */
extern s32 D_0055FA40[];
extern s32 D_0055F9CC[];
extern s32 D_00832500[];

s32 func_004A94E8(s32, void *, void *);
void func_004B84A0(s32, s32 *, s32);
void func_005131B8(void);

s32 func_00513140(void *arg0, void *arg1) {
    return (D_0055FA40[0] == 0) ? 1 : func_004A94E8(D_0055FA40[0], arg0, arg1);
}

void func_00513178(long arg0, s32 arg1) {
    if (D_0055F9CC[0] != 0) {
        s32 value = arg0;
        func_004B84A0(D_0055F9CC[0], &value, arg1);
    }
}

void func_005131E8(void) {
    if (D_00832500[0] != 0) {
        func_005131B8();
        D_00832500[0] = 0;
    }
}
