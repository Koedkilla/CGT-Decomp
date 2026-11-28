/* c:/gamesource/Progdb2/Gamelib3/Gamespy/voice2/LogitechInterfaceExt.cpp */
extern s32 D_0055FA40;
extern s32 D_0055F9CC;
extern s32 D_00832500;

s32 func_004A9440(s32);
s32 func_004A9490(s32, void *, void *);
void func_004B84A0(s32, s32 *, s32);
void func_005131B8(void);

s32 func_005130D8(void) {
    return (D_0055FA40 == 0) ? 0 : func_004A9440(D_0055FA40);
}

s32 func_00513108(void *arg0, void *arg1) {
    return (D_0055FA40 == 0) ? 1 : func_004A9490(D_0055FA40, arg0, arg1);
}

void func_00513178(long arg0, s32 arg1) {
    if (D_0055F9CC != 0) {
        s32 value = arg0;
        func_004B84A0(D_0055F9CC, &value, arg1);
    }
}

void func_005131E8(void) {
    if (D_00832500 != 0) {
        func_005131B8();
        D_00832500 = 0;
    }
}
