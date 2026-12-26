
/* ==== FUN_1000ca20 @ 1000ca20 ==== 
 * signature: int __cdecl FUN_1000ca20(int * param_1, ushort * param_2)
 * body: 1000ca20-1000ce43
 */

int __cdecl FUN_1000ca20(int *param_1,ushort *param_2)

{
  ushort uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  HFILE hFile;
  undefined4 *unaff_FS_OFFSET;
  ushort *puVar5;
  int local_140;
  uint *local_134;
  int local_130;
  undefined4 local_12c;
  uint local_128 [65];
  uint *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2d0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffea4;
  local_24 = (uint *)0x0;
  DVar2 = GetModuleFileNameA(DAT_1001e4e0,(LPSTR)local_128,0x104);
  if (DVar2 == 0) {
    iVar3 = FUN_1000cee6();
    return iVar3;
  }
  local_130 = FUN_10014c20(local_128);
  do {
    iVar3 = local_130;
    local_130 = iVar3 + -1;
    if (local_130 < 1) goto LAB_1000caeb;
  } while (*(char *)((int)local_128 + iVar3 + -1) != '\\');
  *(undefined1 *)((int)local_128 + iVar3) = 0;
LAB_1000caeb:
  iVar3 = FUN_10014c20(local_128);
  iVar3 = 0x104 - iVar3;
  iVar4 = FUN_10014c20(local_128);
  FUN_1000342e(param_1,0x11,(LPSTR)((int)local_128 + iVar4),iVar3);
  hFile = _lopen((LPCSTR)local_128,0);
  if (hFile != -1) {
    local_8 = 0;
    local_12c = _llseek(hFile,0,2);
    _llseek(hFile,0,0);
    iVar3 = (**(code **)(*(int *)param_2 + 0x10))(param_2,local_12c + 1);
    if (iVar3 == 0) {
      FUN_10009fc0(0xffffff94,0);
    }
    puVar5 = param_2;
    local_24 = (uint *)(**(code **)(*(int *)param_2 + 0x20))(param_2,iVar3);
    _lread(hFile,local_24,local_12c);
    *(undefined1 *)(local_12c + (int)local_24) = 0;
    for (local_130 = 0; local_130 < (int)local_12c; local_130 = local_130 + 1) {
      if ((*(char *)(local_130 + (int)local_24) == '\r') &&
         (*(char *)(local_130 + 1 + (int)local_24) == '\n')) {
        *(undefined1 *)(local_130 + (int)local_24) = 0;
        FID_conflict__memcpy
                  ((void *)(local_130 + 1 + (int)local_24),(void *)(local_130 + 2 + (int)local_24),
                   (local_12c - local_130) - 2);
        local_12c = local_12c - 1;
      }
      else {
        uVar1 = _Widen(*(char *)(local_130 + (int)local_24),puVar5);
        *(char *)(local_130 + (int)local_24) = (char)uVar1;
      }
    }
    local_130 = 0;
    local_140 = 0;
    for (local_134 = local_24; (char)*local_134 != '\0';
        local_134 = (uint *)((int)local_134 + local_20 + 1)) {
      iVar4 = FUN_10014c20(local_134);
      local_130 = local_130 + iVar4;
      local_20 = iVar4;
      if ((((2 < iVar4) && (*(char *)(iVar4 + -1 + (int)local_134) == '.')) &&
          (*(char *)(iVar4 + -2 + (int)local_134) == '.')) &&
         (*(char *)(iVar4 + -3 + (int)local_134) == '.')) {
        local_20 = iVar4 + -3;
      }
      if (local_20 != iVar4) {
        local_140 = local_140 + 1;
        *(undefined1 *)(local_20 + (int)local_134) = 0;
        FID_conflict__memcpy
                  ((void *)((int)local_134 + local_20 + 1),(void *)((int)local_134 + iVar4 + 1),
                   local_12c - local_130);
        FUN_10014bdc((undefined4 *)(local_12c + local_140 * -3 + (int)local_24),0,3);
      }
    }
    (**(code **)(*(int *)param_2 + 0x24))(param_2,iVar3);
    local_24 = (uint *)0x0;
    _lclose(hFile);
    local_8 = 0xffffffff;
    iVar3 = FUN_1000cee6();
    return iVar3;
  }
  iVar3 = FUN_1000cee6();
  return iVar3;
}


