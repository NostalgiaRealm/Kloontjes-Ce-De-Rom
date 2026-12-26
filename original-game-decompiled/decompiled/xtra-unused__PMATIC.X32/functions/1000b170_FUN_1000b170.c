
/* ==== FUN_1000b170 @ 1000b170 ==== 
 * signature: undefined __fastcall FUN_1000b170(int param_1)
 * body: 1000b170-1000b1d6;1000b1f1-1000b271
 */

void __fastcall FUN_1000b170(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  HGDIOBJ pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b1df;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = (undefined4 *)FUN_10013a4b(8);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    *puVar2 = &PTR_FUN_1002e0d0;
    *puVar2 = &PTR_FUN_1002e510;
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_1002f5f0;
    local_8 = 0xffffffff;
    *(undefined4 **)(param_1 + 0x20) = puVar2;
  }
  pvVar3 = GetStockObject(8);
  piVar1 = (int *)(param_1 + 0x24);
  FUN_10021652(*(void **)(param_1 + 0x20),pvVar3);
  pvVar4 = (void *)FUN_10013a4b(8);
  if (pvVar4 == (void *)0x0) {
    *piVar1 = 0;
  }
  else {
    puVar2 = FUN_1002175d(pvVar4,*(COLORREF *)(param_1 + 0x1c));
    *piVar1 = (int)puVar2;
  }
  iVar6 = *(int *)(param_1 + 0x20);
  pvVar4 = (void *)FUN_1000c7f0(*DAT_1003431c);
  uVar5 = FUN_10020e43(pvVar4,iVar6);
  iVar6 = *piVar1;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  pvVar4 = (void *)FUN_1000c7f0(*DAT_1003431c);
  iVar6 = FUN_10020ea3(pvVar4,iVar6);
  *piVar1 = iVar6;
  *unaff_FS_OFFSET = local_10;
  return;
}


