
/* ==== FUN_1001b980 @ 1001b980 ==== 
 * signature: undefined4 * __thiscall FUN_1001b980(void * this, int * param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5)
 * body: 1001b980-1001b9f4
 */

undefined4 * __thiscall
FUN_1001b980(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  
  *(undefined ***)this = &PTR_FUN_10033708;
  *param_5 = 0;
  *(undefined4 *)((int)this + 4) = param_4;
  *(undefined4 *)((int)this + 8) = param_2;
  uVar1 = FUN_1001f870(param_1,param_5);
  *(uint *)((int)this + 0xc) = uVar1;
  if (*param_5 == 0) {
    uVar1 = FUN_1001f870(param_1,param_5);
    *(uint *)((int)this + 0x10) = uVar1;
    if (*param_5 == 0) {
      *(int *)((int)this + 0x14) = param_3;
      if (param_3 != 0) {
        if (*(int *)(param_3 + 0x18) != 0) {
          *(void **)(*(int *)(param_3 + 0x18) + 0x14) = this;
        }
        *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 0x18);
        *(int *)((int)this + 0x14) = param_3;
        *(void **)(param_3 + 0x18) = this;
      }
    }
  }
  return this;
}


