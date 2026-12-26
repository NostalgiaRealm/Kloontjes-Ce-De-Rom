
/* ==== FUN_10006b20 @ 10006b20 ==== 
 * signature: undefined __thiscall FUN_10006b20(void * this, undefined4 * param_1)
 * body: 10006b20-10006b8a
 */

void __thiscall FUN_10006b20(void *this,undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = 0;
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        local_4 = *(undefined4 *)((int)this + 0x10);
      }
      *param_1 = local_4;
      return;
    }
  }
  *param_1 = 0;
  return;
}


