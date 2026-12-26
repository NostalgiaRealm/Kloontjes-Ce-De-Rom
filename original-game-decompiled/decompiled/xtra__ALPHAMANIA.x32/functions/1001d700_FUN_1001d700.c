
/* ==== FUN_1001d700 @ 1001d700 ==== 
 * signature: undefined4 * __thiscall FUN_1001d700(void * this, int * param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 1001d700-1001d76c
 */

undefined4 * __thiscall
FUN_1001d700(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  
  FUN_1001b980(this,param_1,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033760;
  if (*param_5 == 0) {
    uVar1 = FUN_1001f870(param_1,param_5);
    *(uint *)((int)this + 0x1c) = uVar1;
    if (*param_5 == 0) {
      uVar1 = FUN_1001f870(param_1,param_5);
      *(uint *)((int)this + 0x24) = uVar1;
      if (*param_5 == 0) {
        uVar1 = FUN_1001f870(param_1,param_5);
        *(uint *)((int)this + 0x20) = uVar1;
      }
    }
  }
  return this;
}


