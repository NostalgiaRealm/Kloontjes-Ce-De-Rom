
/* ==== FUN_10008c60 @ 10008c60 ==== 
 * signature: undefined4 __thiscall FUN_10008c60(void * this, undefined4 param_1)
 * body: 10008c60-10008ca2
 */

undefined4 __thiscall FUN_10008c60(void *this,undefined4 param_1)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0xd0) = param_1;
      return 1;
    }
  }
  return 0;
}


