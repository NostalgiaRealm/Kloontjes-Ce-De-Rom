
/* ==== FUN_1000a810 @ 1000a810 ==== 
 * signature: undefined __stdcall FUN_1000a810(void)
 * body: 1000a810-1000a94e
 */

void FUN_1000a810(void)

{
  bool bVar1;
  undefined4 *puVar2;
  HWND pHVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  LPCSTR local_40 [7];
  undefined4 local_24;
  undefined4 local_20;
  void *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a94f;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = (undefined4 *)FUN_1000b70f(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)((int)local_14 + 0x5c) = 0;
  }
  else {
    puVar2 = FUN_1000adc0(puVar2);
    *(undefined4 **)((int)local_14 + 0x5c) = puVar2;
  }
  local_24 = 0x136;
  local_20 = 100;
  local_48 = 0x140;
  local_50 = 10;
  local_4c = 10;
  local_44 = 0x6e;
  if (*(int *)((int)local_14 + 0x58) == 0) {
    (**(code **)(**(int **)((int)local_14 + 0x5c) + 0x74))
              (*(undefined4 *)((int)local_14 + 0x4c),0,&local_50,local_14,1000);
  }
  else {
    (**(code **)(**(int **)((int)local_14 + 0x5c) + 0x70))
              (*(int *)((int)local_14 + 0x58),0,&local_50,local_14,1000);
  }
  pHVar3 = GetDlgItem(*(HWND *)((int)local_14 + 0x1c),2);
  iVar4 = FUN_10013a88(pHVar3);
  if (iVar4 != 0) {
    FUN_10012add(local_40);
    local_8 = 0;
    bVar1 = FUN_10012e63(local_40,0x6b);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      SetWindowTextA(*(HWND *)(iVar4 + 0x1c),local_40[0]);
    }
    local_8 = 0xffffffff;
    FUN_1000a959();
  }
  FUN_1000af30(*(void **)((int)local_14 + 0x5c));
  ShowWindow(*(HWND *)(*(int *)((int)local_14 + 0x5c) + 0x1c),1);
  FUN_1000aa30((int)local_14);
  FUN_1000a970((int)local_14);
  FUN_1001347e(local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}


