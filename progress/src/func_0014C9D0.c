extern s32 D_0032ECEC,D_0032ECF0;
s32 func_0013D0E0(void);s32 func_0013D108(void);void func_0014D290(s32);
s32 func_0014C9D0(void){
 if((func_0013D0E0()&0x10)&&!(func_0013D108()&0x10)){
  D_0032ECF0=1;
  s32 idx=D_0032ECEC;
  func_0014D290(idx);
  return 1;
 }
 return 0;
}
