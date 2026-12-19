extern s32 func_00333610;
extern void *func_0016B170(s32,s32,s32,s32,s32);
void *func_0017BC08(s32 a,s32 b,s32 c,s32 d){void *v=func_0016B170(*(s32*)((s8*)&func_00333610+0x8A0),a,b,c,d);do{return v;}while(0);}
extern s32 func_001344F8(s32);
extern void func_0016C7F8(s32,void *,s32,...);
extern s32 func_003271F0; extern s32 func_00325060;
void func_00134930(s32 arg0) {
 s32 temp; s32 stack[16];
 *(s32*)0x003272F4=arg0;
 if(arg0<0)return;
 if(arg0>=*(s32*)0xF54F3C)return;
 temp=func_001344F8(arg0);
 if(!temp)return;
 if(*(s32*)0x003272F4!=*(s32*)((s8*)&func_003271F0+0x108) || *(s32*)0xF54F30!=1)
  func_0016C7F8(temp,stack,1,0x61,(void*)((s8*)&func_00325060+0x70));
}
extern s32 func_0019C8DC(void *,s32,s32);
void func_00134888(void) {
 s32 stack[16]; s32 temp; s32 current=*(s32*)0x003272F4;
 if(current<0)return;
 if(current>=*(s32*)0xF54F3C)return;
 temp=func_001344F8(current);
 if(!temp)return;
 if(*(s32*)0x003272F4==*(s32*)((s8*)&func_003271F0+0x108) && *(s32*)0xF54F30==1)return;
 func_0019C8DC(stack,0,0x10);
 *(s32*)((u8*)stack+0x10)=0x61;
 *(s32*)((u8*)stack+0x18)=(s32)stack;
 func_0016C7F8(temp,(u8*)stack+0x10,1);
}
extern void func_001347A0(void);
void func_00134760(void) {
 *(s32*)0xF54F44=0;
 *(s32*)0xF54F50=1;
 func_001347A0();
 *(s32*)0xF54F40=1;
}
