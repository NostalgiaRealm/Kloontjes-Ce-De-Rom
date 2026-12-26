
/* ==== FUN_10020320 @ 10020320 ==== 
 * signature: undefined __thiscall FUN_10020320(void * this, undefined4 * param_1, undefined4 * param_2, int param_3)
 * body: 10020320-10020362
 */

void __thiscall FUN_10020320(void *this,undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((5 < *(int *)((int)this + 0x50)) && (param_3 != 0)) {
    iVar1 = FUN_100187f0(*(int **)((int)this + 0x7c));
    if (iVar1 == 0) {
      *param_1 = local_4;
      *param_2 = local_8;
    }
  }
  return;
}


