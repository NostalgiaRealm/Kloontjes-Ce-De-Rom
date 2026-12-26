
/* ==== FUN_1001d40a @ 1001d40a ==== 
 * signature: undefined4 __thiscall FUN_1001d40a(void * this, LPCSTR param_1, int param_2)
 * body: 1001d40a-1001d4cc
 */

undefined4 __thiscall FUN_1001d40a(void *this,LPCSTR param_1,int param_2)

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
  pcStack_c = FUN_1001d4cd;
  *unaff_FS_OFFSET = &local_10;
  iVar1 = lstrlenA(param_1);
  SendMessageA(*(HWND *)((int)this + 0x1c),0xb0,(WPARAM)&local_18,(LPARAM)&local_1c);
  if (local_1c - local_18 != iVar1) {
    local_14 = 0;
    goto LAB_1001d458;
  }
  FUN_10012add(local_28);
  local_8 = 0;
  FUN_1001ced6(this,local_28);
  if (param_2 == 0) {
LAB_1001d49e:
    iVar1 = lstrcmpiA(param_1,local_28[0]);
    if (iVar1 == 0) goto LAB_1001d4ac;
LAB_1001d4b5:
    local_14 = 0;
  }
  else {
    iVar1 = lstrcmpA(param_1,local_28[0]);
    if (iVar1 != 0) {
      if (param_2 == 0) goto LAB_1001d49e;
      goto LAB_1001d4b5;
    }
LAB_1001d4ac:
    local_14 = 1;
  }
  local_8 = 0xffffffff;
  FUN_1001d4d7();
LAB_1001d458:
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


