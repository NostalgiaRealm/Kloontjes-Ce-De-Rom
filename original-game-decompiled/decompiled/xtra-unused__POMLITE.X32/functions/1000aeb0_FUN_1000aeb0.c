
/* ==== FUN_1000aeb0 @ 1000aeb0 ==== 
 * signature: undefined __thiscall FUN_1000aeb0(void * this, undefined4 param_1, uint param_2, RECT * param_3, int param_4, HMENU param_5)
 * body: 1000aeb0-1000aef1
 */

void __thiscall
FUN_1000aeb0(void *this,undefined4 param_1,uint param_2,RECT *param_3,int param_4,HMENU param_5)

{
  tagRECT local_10;
  
  *(undefined4 *)((int)this + 0x30) = param_1;
  CopyRect(&local_10,param_3);
  FUN_10019f43(this,&DAT_1002a284,param_2,&param_3->left,param_4,param_5);
  return;
}


