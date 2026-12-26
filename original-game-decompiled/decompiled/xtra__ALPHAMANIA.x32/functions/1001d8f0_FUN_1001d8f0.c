
/* ==== FUN_1001d8f0 @ 1001d8f0 ==== 
 * signature: undefined4 * __thiscall FUN_1001d8f0(void * this, int * param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 1001d8f0-1001d984
 */

undefined4 * __thiscall
FUN_1001d8f0(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  
  FUN_1001b980(this,param_1,param_2,param_3,param_4,param_5);
  *(undefined ***)this = &PTR_FUN_10033770;
  if (*param_5 == 0) {
    uVar1 = FUN_1001f870(param_1,param_5);
    *(uint *)((int)this + 0x1c) = uVar1;
    if (*param_5 == 0) {
      uVar1 = FUN_1001f870(param_1,param_5);
      *(uint *)((int)this + 0x24) = uVar1;
      if (*param_5 == 0) {
        uVar1 = FUN_1001f870(param_1,param_5);
        *(uint *)((int)this + 0x20) = uVar1;
        if (*param_5 == 0) {
          uVar1 = FUN_1001f870(param_1,param_5);
          *(uint *)((int)this + 0x2c) = uVar1;
          if (*param_5 == 0) {
            uVar1 = FUN_1001f870(param_1,param_5);
            *(uint *)((int)this + 0x28) = uVar1;
          }
        }
      }
    }
  }
  return this;
}


