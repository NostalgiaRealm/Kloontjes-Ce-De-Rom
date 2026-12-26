
/* ==== FUN_1000f610 @ 1000f610 ==== 
 * signature: undefined __fastcall FUN_1000f610(int param_1)
 * body: 1000f610-1000f6a7;1000f6b8-1000f7c7
 */

void __fastcall FUN_1000f610(int param_1)

{
  LPCSTR pszFaceName;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this;
  HFONT pHVar5;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar6;
  int iVar7;
  undefined1 local_3c [12];
  int local_30 [2];
  int local_28;
  undefined4 local_24;
  void *local_20;
  uint local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000f7c8;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0x34) + 4);
  local_14 = param_1;
  piVar2 = (int *)FUN_1000c7f0(*DAT_1003431c);
  uVar3 = (**(code **)(*piVar2 + 0x38))(*(undefined4 *)(local_14 + 0x3c));
  *(undefined4 *)(local_14 + 0x3c) = uVar3;
  puVar4 = (undefined4 *)FUN_10013a4b(8);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(local_14 + 0x38) = 0;
  }
  else {
    *puVar4 = &PTR_FUN_1002e0d0;
    *puVar4 = &PTR_FUN_1002e510;
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_1002e4f8;
    local_8 = 0xffffffff;
    *(undefined4 **)(local_14 + 0x38) = puVar4;
    local_18 = puVar4;
  }
  iVar7 = 1;
  this = (void *)FUN_1000c7f0(*DAT_1003431c);
  iVar7 = FUN_10020fbf(this,iVar7);
  *(int *)(local_14 + 0x44) = iVar7;
  local_24 = *(undefined4 *)((int)*(void **)(local_14 + 0x34) + 0x14);
  local_28 = 0;
  puVar4 = FUN_10003130(*(void **)(local_14 + 0x34),local_3c);
  pszFaceName = (LPCSTR)*puVar4;
  local_8 = 2;
  uVar1 = *(uint *)(*(int *)(local_14 + 0x34) + 0x18);
  local_1c = (uVar1 & 2) >> 1;
  FUN_1000c970((void *)*DAT_1003431c,local_30,&local_28);
  lVar6 = __ftol();
  local_20 = *(void **)(local_14 + 0x38);
  pHVar5 = CreateFontA((int)lVar6,0,0,0,((uVar1 & 1) == 0) - 1 & 700,local_1c & 0xff,
                       (uVar1 & 4) >> 2,0,1,0,0,0,0,pszFaceName);
  FUN_10021652(local_20,pHVar5);
  local_8 = 0xffffffff;
  FUN_1000f7d2();
  piVar2 = (int *)FUN_1000c7f0(*DAT_1003431c);
  uVar3 = (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(local_14 + 0x38));
  *(undefined4 *)(local_14 + 0x38) = uVar3;
  *unaff_FS_OFFSET = local_10;
  return;
}


