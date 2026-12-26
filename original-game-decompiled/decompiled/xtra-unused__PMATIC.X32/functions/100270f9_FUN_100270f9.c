
/* ==== FUN_100270f9 @ 100270f9 ==== 
 * signature: undefined4 __thiscall FUN_100270f9(void * this, LPCSTR param_1, int param_2)
 * body: 100270f9-100271bb
 */

undefined4 __thiscall FUN_100270f9(void *this,LPCSTR param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  LPCSTR local_28 [3];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100271bc;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = lstrlenA(param_1);
  SendMessageA(*(HWND *)((int)this + 0x1c),0xb0,(WPARAM)&local_18,(LPARAM)&local_1c);
  if (local_1c - local_18 != iVar1) {
    local_14 = 0;
    goto LAB_10027147;
  }
  FUN_1001baad(local_28);
  local_8 = 0;
  FUN_10026bc5(this,local_28);
  if (param_2 == 0) {
LAB_1002718d:
    iVar1 = lstrcmpiA(param_1,local_28[0]);
    if (iVar1 == 0) goto LAB_1002719b;
LAB_100271a4:
    local_14 = 0;
  }
  else {
    iVar1 = lstrcmpA(param_1,local_28[0]);
    if (iVar1 != 0) {
      if (param_2 == 0) goto LAB_1002718d;
      goto LAB_100271a4;
    }
LAB_1002719b:
    local_14 = 1;
  }
  local_8 = 0xffffffff;
  FUN_100271c6();
LAB_10027147:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


