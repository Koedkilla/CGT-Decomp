typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern s32 func_001259B8(s32 *,s32,s32,s32,s32,s32,s32,s32,s32,s32);
extern s32 func_00125AA8(s32 *,s32 *);
extern s32 func_0016CE58(s32);
extern s32 ovl_netgui_a_func_00125880(s32);
extern s32 func_001259B0;
extern s32 func_00137B50;
extern s32 func_00137CC4;
extern s32 func_003271F0;
void ovl_netgui_a_func_00137CF0(void) {
 s32 sp10; s32 *spB8; void *spBC; s32 *spC0; s32 temp_4;
 if((u32)(*(s32*)0xF54FCC-2)>=2U) {
  temp_4=*(s32*)0xF54FC8;
  if(temp_4!=0) func_0016CE58(temp_4);
  ovl_netgui_a_func_00125880(*(s32*)0xF54FBC);
  *(s32*)0xF54FCC=3;
  func_001259B8(&sp10,*(s32*)0xF54FBC,9,0,0xF,0,*(s32*)0x0032731C,M2C_FIELD(&func_003271F0,s32*,0x130),0,0);
  spB8=&func_001259B0;
  spBC=(void*)((s8*)&func_00137CC4+4);
  spC0=&func_00137B50;
  func_00125AA8(&sp10,&func_00137B50);
 }
}
void func_00137E38(s32 *arg0,s32 *arg1) {
 *arg0=*(s32*)0x0032731C;
 *arg1=M2C_FIELD(&func_003271F0,s32*,0x130);
}
extern s32 func_0013C320(s32,s32,s32);
void func_00137F30(void *arg0) {
 s32 temp_3,temp_4,temp_6;
 temp_4=M2C_FIELD(arg0,s32*,0x10);
 temp_3=M2C_FIELD(arg0,s32*,4);
 temp_6=temp_3-(temp_4*2);
 if(((temp_3-(temp_4*3))>=M2C_FIELD(arg0,s32*,0xC)) &&
    (temp_6>=M2C_FIELD(arg0,s32*,8))) {
  M2C_FIELD(arg0,s32*,4)=temp_6;
  M2C_FIELD(arg0,s32*,0)=func_0013C320(M2C_FIELD(arg0,s32*,0),temp_6<<5,temp_6);
 }
}
extern s32 func_00332058;
extern void *func_0016B170(s32,s32,s32,s32,s32);
void *func_001736D0(s32 a,s32 b,s32 c,s32 d) {
 void *new_var;
 new_var=func_0016B170(M2C_FIELD(&func_00332058,s32*,0x74),a,b,c,d);
 do { return new_var; } while(0);
}
