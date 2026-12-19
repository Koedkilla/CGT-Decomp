extern s32 func_0013C320(s32,s32,s32);
void func_00137F30(void *arg0) {
 s32 temp_3,temp_4,temp_6;
 temp_4=*(s32*)((s8*)arg0+0x10);
 temp_3=*(s32*)((s8*)arg0+4);
 temp_6=temp_3-temp_4*2;
 if((temp_3-temp_4*3 >= *(s32*)((s8*)arg0+0xC)) && (temp_6 >= *(s32*)((s8*)arg0+8))) {
  *(s32*)arg0=func_0013C320(*(s32*)arg0,temp_6<<5,temp_6);
  *(s32*)((s8*)arg0+4)=temp_6;
 }
}
