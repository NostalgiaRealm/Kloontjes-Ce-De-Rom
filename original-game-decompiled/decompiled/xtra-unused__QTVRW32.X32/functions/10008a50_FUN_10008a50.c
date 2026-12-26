
/* ==== FUN_10008a50 @ 10008a50 ==== 
 * signature: undefined4 __thiscall FUN_10008a50(void * this, undefined4 param_1)
 * body: 10008a50-10008a92
 */

undefined4 __thiscall FUN_10008a50(void *this,undefined4 param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xcc) = param_1;
      return 1;
    }
  }
  return 0;
}


