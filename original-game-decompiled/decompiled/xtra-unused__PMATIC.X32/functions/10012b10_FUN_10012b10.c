
/* ==== FUN_10012b10 @ 10012b10 ==== 
 * signature: undefined __stdcall FUN_10012b10(void)
 * body: 10012b10-10012c4e
 */

void FUN_10012b10(void)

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
  pcStack_c = FUN_10012c4f;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = (undefined4 *)FUN_10013a4b(0x34);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)((int)local_14 + 0x5c) = 0;
  }
  else {
    puVar2 = FUN_100130b0(puVar2);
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
  iVar4 = FUN_1001ca58(pHVar3);
  if (iVar4 != 0) {
    FUN_1001baad(local_40);
    local_8 = 0;
    bVar1 = FUN_1001be33(local_40,0x6b);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      SetWindowTextA(*(HWND *)(iVar4 + 0x1c),local_40[0]);
    }
    local_8 = 0xffffffff;
    FUN_10012c59();
  }
  FUN_10013220(*(void **)((int)local_14 + 0x5c));
  ShowWindow(*(HWND *)(*(int *)((int)local_14 + 0x5c) + 0x1c),1);
  FUN_10012d30((int)local_14);
  FUN_10012c70((int)local_14);
  FUN_1001c44e(local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}


