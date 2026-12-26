
/* ==== FUN_10025286 @ 10025286 ==== 
 * signature: int __thiscall FUN_10025286(void * this, int param_1, LPCSTR param_2)
 * body: 10025286-10025341
 */

int __thiscall FUN_10025286(void *this,int param_1,LPCSTR param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_20 [3];
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10025342;
  *unaff_FS_OFFSET = &local_10;
  local_14 = this;
  iVar1 = (**(code **)(*(int *)this + 0x90))();
  if (iVar1 != 0) {
    FUN_1001baad(local_20);
    local_8 = 0;
    if ((param_2 == (LPCSTR)0x0) && (param_2 = (LPCSTR)0x0, param_1 != 0)) {
      if ((param_1 == 0xef06) && (local_14[0x26] != 0)) {
        param_1 = 0xf005;
      }
      (**(code **)(*local_14 + 0x7c))(param_1,local_20);
      param_2 = local_20[0];
    }
    SetWindowTextA(*(HWND *)(iVar1 + 0x1c),param_2);
    local_8 = 0xffffffff;
    FUN_1002534c();
  }
  iVar1 = local_14[0x24];
  local_14[0x23] = param_1;
  local_14[0x24] = param_1;
  *unaff_FS_OFFSET = local_10;
  return iVar1;
}


