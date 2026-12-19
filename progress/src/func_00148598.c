extern s32 D_0032EBFC; extern s32 D_0032EC04; extern s32 D_0032EC08;
void func_0015B8A8(void); void func_00148310(void); void func_00148B20(void);
void func_00148598(s32 arg0) {
 D_0032EBFC=arg0;
 if(arg0!=-1) {
  if(D_0032EC08==0) func_0015B8A8();
  D_0032EC08=0;
  D_0032EC04=0;
  func_00148310();
 }
 func_00148B20();
}
