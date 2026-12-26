
/* ==== FUN_100091b0 @ 100091b0 ==== 
 * signature: undefined4 __thiscall FUN_100091b0(void * this, undefined4 param_1)
 * body: 100091b0-100091fe
 */

undefined4 __thiscall FUN_100091b0(void *this,undefined4 param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        *(undefined4 *)((int)this + 0x90) = param_1;
      }
      return 1;
    }
  }
  return 0;
}


