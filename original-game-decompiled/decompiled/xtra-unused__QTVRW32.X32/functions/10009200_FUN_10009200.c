
/* ==== FUN_10009200 @ 10009200 ==== 
 * signature: undefined4 __thiscall FUN_10009200(void * this, undefined4 param_1)
 * body: 10009200-1000924e
 */

undefined4 __thiscall FUN_10009200(void *this,undefined4 param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        *(undefined4 *)((int)this + 0x94) = param_1;
      }
      return 1;
    }
  }
  return 0;
}


