
/* ==== FUN_10008d20 @ 10008d20 ==== 
 * signature: undefined4 __thiscall FUN_10008d20(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10008d20-10008d6c
 */

undefined4 __thiscall FUN_10008d20(void *this,undefined4 param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      *(undefined4 *)((int)this + 0x9c) = param_1;
      *(undefined4 *)((int)this + 0xa0) = param_2;
      return 1;
    }
  }
  return 0;
}


