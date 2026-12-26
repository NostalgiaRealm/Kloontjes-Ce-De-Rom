
/* ==== FUN_1001b930 @ 1001b930 ==== 
 * signature: undefined4 * __thiscall FUN_1001b930(void * this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
 * body: 1001b930-1001b977
 */

undefined4 * __thiscall
FUN_1001b930(void *this,undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  *(undefined ***)this = &PTR_FUN_10033708;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 4) = param_4;
  *(int *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x10) = 0;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x18) != 0) {
      *(void **)(*(int *)(param_3 + 0x18) + 0x14) = this;
    }
    *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_3 + 0x18);
    *(int *)((int)this + 0x14) = param_3;
    *(void **)(param_3 + 0x18) = this;
  }
  return this;
}


