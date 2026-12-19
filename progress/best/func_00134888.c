extern s32 func_001344F8(s32); extern void func_0016C7F8(s32,void *,s32); extern s32 func_0019C8DC(void *,s32,s32); extern s32 D_003272F4; extern s32 D_003272F8;
void func_00134888(void) {
 s32 stack[16]; s32 temp; s32 cur=D_003272F4;
 if(cur<0)return;
 if(cur>=*(s32*)0xF54F3C)return;
 temp=func_001344F8(cur);
 if(!temp)return;
 if(D_003272F4==D_003272F8 && *(s32*)0xF54F30==1)return;
 func_0019C8DC(stack,0,0x10);
 stack[4]=0x61;
 *(s64*)((u8*)stack+0x18)=(s64)stack;
 func_0016C7F8(temp,&stack[4],1);
}
