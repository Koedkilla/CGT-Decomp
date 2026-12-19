extern s32 func_001344F8(s32); extern void func_0016C7F8(s32,void *,s32); extern s32 func_003271F0; extern s32 func_00325060;
#define CUR (*(s32*)((s8*)&func_003271F0+0x104))
void func_00134930(s32 arg0) {
 s32 temp; s32 stack[12];
 CUR=arg0;
 if(arg0<0)return;
 if(arg0>=*(s32*)0xF54F3C)return;
 temp=func_001344F8(arg0);
 if(!temp)return;
 if(CUR==*(s32*)0x003272F8) {
  if(*(s32*)0xF54F30==1)return;
 }
 stack[0]=0x61;
 *(s64*)((u8*)stack+8)=(s64)(s32)((u8*)&func_00325060+0x70);
 func_0016C7F8(temp,stack,1);
}
