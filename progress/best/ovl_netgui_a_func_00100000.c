
typedef struct { u8 pad[0x1C]; s16 unk1C; } NgScreen;
extern NgScreen *D_0037FF00[2];
f32 ovl_netgui_a_func_00100000(void) {
    return 26.0f / (f32)D_0037FF00[0]->unk1C;
}
