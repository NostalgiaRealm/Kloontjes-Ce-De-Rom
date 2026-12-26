
/* ==== FUN_1001d550 @ 1001d550 ==== 
 * signature: undefined4 * __thiscall FUN_1001d550(void * this, int * param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 1001d550-1001d5a9
 */

undefined4 * __thiscall
FUN_1001d550(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  
  FUN_1001b980(this,param_1,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033750;
  if (*param_5 == 0) {
    uVar1 = FUN_1001f870(param_1,param_5);
    *(uint *)((int)this + 0x1c) = uVar1;
    if (*param_5 == 0) {
      FUN_1001f8d0(param_1,(int)this + 0x20,param_5);
    }
  }
  return this;
}


