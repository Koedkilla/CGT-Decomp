typedef struct S_ovl_netgui_a_func_001001D0_arg2 { s32 unk_00; f32 unk_04; volatile s32 unk_08; f32 unk_0C; } S_ovl_netgui_a_func_001001D0_arg2;
f32 D_006236C8; s32 D_006236CC;
extern s32 func_00105D40(f32); extern s32 func_00105D88(void); extern s32 func_00105F48(s32); extern s32 func_00106180(void);
s32 ovl_netgui_a_func_001001D0(s32 arg0,s32 arg1,S_ovl_netgui_a_func_001001D0_arg2 *arg2,f32 fparg0) {
 if (D_006236C8 != fparg0) { func_00105D88(); D_006236C8=fparg0; }
 if (D_006236CC == arg0) goto after_cache;
 { s32 minus_one=-1; s32 adjusted=arg0+15; adjusted=minus_one<arg0?arg0:adjusted; func_00105D40((f32)(adjusted>>4)); D_006236CC=arg0; }
after_cache:
 arg2->unk_08=0;
 arg2->unk_00=0;
 arg2->unk_0C=(f32)func_00105F48(arg1)*16.0f;
 arg2->unk_04=(f32)func_00106180()*16.0f;
 return 0;
}
