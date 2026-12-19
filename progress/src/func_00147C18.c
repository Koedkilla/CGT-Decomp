extern s32 D_00F5C610; extern char func_00325060[];
s32 func_0013C418(s32); s32 func_001350C8(s32,s32,s32,s32,void *,s32);
void func_001479B0(void); void func_00147BB8(s32);
void func_00147C18(s32 arg0) {
 if (arg0 >= 0) {
  D_00F5C610=0;
  func_00147BB8(0);
  return;
 }
 func_001350C8(2,0x1F4,0xFA,func_0013C418(0x35),func_001479B0,*(s32 *)(func_00325060+0x24));
}
