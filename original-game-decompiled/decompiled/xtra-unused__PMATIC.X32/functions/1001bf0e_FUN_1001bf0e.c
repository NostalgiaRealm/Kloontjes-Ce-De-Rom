
/* ==== FUN_1001bf0e @ 1001bf0e ==== 
 * signature: undefined4 __stdcall FUN_1001bf0e(HWND param_1, int param_2, void * param_3, undefined4 param_4)
 * body: 1001bf0e-1001c020
 */

undefined4 FUN_1001bf0e(HWND param_1,int param_2,void *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  HWND pHVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_3c [7];
  int *local_20;
  LPVOID local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c064;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = &stack0xffffffb4;
  if ((param_2 != 0x30) && (param_2 != 0x110)) {
    local_14 = &stack0xffffffb4;
    uVar1 = FUN_1001c06e();
    return uVar1;
  }
  local_20 = (int *)FUN_1001ca6c(param_1);
  if (local_20 == (int *)0x0) {
    uVar2 = GetWindowLongA(param_1,-0x10);
    if ((uVar2 & 0x40000000) != 0) {
      pHVar3 = GetParent(param_1);
      local_20 = (int *)FUN_1001ca6c(pHVar3);
    }
  }
  local_18 = 0;
  local_1c = FUN_1002885f();
  puVar5 = (undefined4 *)((int)local_1c + 0x13c);
  puVar6 = local_3c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(HWND *)((int)local_1c + 0x13c) = param_1;
  *(int *)((int)local_1c + 0x140) = param_2;
  *(void **)((int)local_1c + 0x144) = param_3;
  *(undefined4 *)((int)local_1c + 0x148) = param_4;
  local_8 = 0;
  if (param_2 == 0x30) {
    uVar1 = FUN_1002163b(param_3);
    (**(code **)(*local_20 + 0x78))(uVar1);
  }
  else {
    local_18 = (**(code **)(*local_20 + 0x74))();
  }
  uVar1 = FUN_1001c042();
  return uVar1;
}


