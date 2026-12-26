
/* ==== FUN_100131a0 @ 100131a0 ==== 
 * signature: undefined __thiscall FUN_100131a0(void * this, undefined4 param_1, uint param_2, RECT * param_3, int param_4, HMENU param_5)
 * body: 100131a0-100131e1
 */

void __thiscall
FUN_100131a0(void *this,undefined4 param_1,uint param_2,RECT *param_3,int param_4,HMENU param_5)

{
  tagRECT local_10;
  
  *(undefined4 *)((int)this + 0x30) = param_1;
  CopyRect(&local_10,param_3);
  FUN_10023c32(this,&DAT_1003446c,param_2,&param_3->left,param_4,param_5);
  return;
}


