extern s32 func_003271F0;
extern volatile s32 D_00F54F3C;
extern volatile s32 D_00F54EF8;
extern volatile s32 D_00F54F40;
extern volatile s32 D_00F54F4C;
extern volatile s32 D_00F54F50;
struct Obj { char pad[0xC]; s32 field; };
void ovl_netgui_a_func_00134F38(void *arg0, void *arg1, struct Obj *arg2) {
    s32 current=D_00F54F3C;
    s32 limit=D_00F54EF8;
    if(current<=limit) return;
    s32 field=arg2->field;
    s32 scale=*(s32 *)((s8 *)&func_003271F0+0x114);
    s32 shift=field>>4;
    s32 accum=D_00F54F4C;
    D_00F54F40=1;
    D_00F54F50=1;
    D_00F54F4C=accum+scale*shift;
}
