
/* ==== FUN_1000af70 @ 1000af70 ==== 
 * signature: undefined __fastcall FUN_1000af70(int param_1)
 * body: 1000af70-1000b023;1000b03e-1000b09a
 */

void __fastcall FUN_1000af70(int param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  HGDIOBJ pvVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  COLORREF CVar6;
  int iVar7;
  int local_24 [2];
  int local_1c [2];
  undefined4 *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000b02c;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = (void *)FUN_10013a4b(8);
  if (pvVar1 == (void *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  else {
    local_1c[0] = *(int *)(param_1 + 0x28);
    CVar6 = *(COLORREF *)(param_1 + 0x1c);
    local_1c[1] = 0;
    piVar2 = (int *)FUN_1000c970((void *)*DAT_1003431c,local_24,local_1c);
    puVar3 = FUN_100216c3(pvVar1,6,*piVar2,CVar6);
    *(undefined4 **)(param_1 + 0x20) = puVar3;
  }
  puVar3 = (undefined4 *)FUN_10013a4b(8);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    *puVar3 = &PTR_FUN_1002e0d0;
    *puVar3 = &PTR_FUN_1002e510;
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_1002ebe0;
    local_8 = 0xffffffff;
    *(undefined4 **)(param_1 + 0x24) = puVar3;
    local_14 = puVar3;
  }
  pvVar4 = GetStockObject(5);
  FUN_10021652(*(void **)(param_1 + 0x24),pvVar4);
  iVar7 = *(int *)(param_1 + 0x20);
  pvVar1 = (void *)FUN_1000c7f0(*DAT_1003431c);
  uVar5 = FUN_10020e43(pvVar1,iVar7);
  iVar7 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  pvVar1 = (void *)FUN_1000c7f0(*DAT_1003431c);
  uVar5 = FUN_10020ea3(pvVar1,iVar7);
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  *unaff_FS_OFFSET = local_10;
  return;
}


