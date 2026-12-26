
/* ==== FUN_10006b90 @ 10006b90 ==== 
 * signature: undefined __thiscall FUN_10006b90(void * this, undefined4 * param_1)
 * body: 10006b90-10006c10
 */

void __thiscall FUN_10006b90(void *this,undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  if ((((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 0xc) != 0)) &&
      (*(int *)((int)this + 8) != 0)) && (*(HWND *)((int)this + 0xd4) != (HWND)0x0)) {
    BVar1 = IsWindow(*(HWND *)((int)this + 0xd4));
    if (BVar1 != 0) {
      iVar2 = FUN_10007970((int)this);
      if (iVar2 == 1) {
        local_8 = *(undefined4 *)((int)this + 0x18);
        local_4 = *(undefined4 *)((int)this + 0x1c);
      }
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


