
/* ==== FUN_1000ca40 @ 1000ca40 ==== 
 * signature: undefined4 * __thiscall FUN_1000ca40(void * this, undefined4 * param_1)
 * body: 1000ca40-1000cae8
 */

undefined4 * __thiscall FUN_1000ca40(void *this,undefined4 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*(int *)((int)this + 0x38) == 0) {
    GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),0x58);
    GetDeviceCaps(*(HDC *)(*(int *)((int)this + 0xc) + 8),0x5a);
  }
  else {
    FUN_1000c810((int)this);
  }
  lVar1 = __ftol();
  lVar2 = __ftol();
  *param_1 = (int)lVar2;
  param_1[1] = (int)lVar1;
  return param_1;
}


