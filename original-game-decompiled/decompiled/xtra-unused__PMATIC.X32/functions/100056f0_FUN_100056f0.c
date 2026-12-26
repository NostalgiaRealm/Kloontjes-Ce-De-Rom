
/* ==== FUN_100056f0 @ 100056f0 ==== 
 * signature: undefined __fastcall FUN_100056f0(int param_1)
 * body: 100056f0-10005757;10005772-1000583d
 */

void __fastcall FUN_100056f0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  HFONT pHVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar6;
  int local_2c [2];
  int local_24;
  undefined4 local_20;
  LPCSTR local_1c;
  void *local_18;
  uint local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10005760;
  *unaff_FS_OFFSET = &local_10;
  puVar2 = (undefined4 *)FUN_10013a4b(8);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    *puVar2 = &PTR_FUN_1002e0d0;
    *puVar2 = &PTR_FUN_1002e510;
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_1002e4f8;
    local_8 = 0xffffffff;
    *(undefined4 **)(param_1 + 0x4c) = puVar2;
  }
  local_20 = *(undefined4 *)(param_1 + 0x28);
  local_1c = *(LPCSTR *)(param_1 + 0x1c);
  local_24 = 0;
  uVar1 = *(uint *)(param_1 + 0x2c);
  local_14 = (uVar1 & 2) >> 1;
  FUN_1000c970((void *)*DAT_1003431c,local_2c,&local_24);
  lVar6 = __ftol();
  local_18 = *(void **)(param_1 + 0x4c);
  pHVar3 = CreateFontA((int)lVar6,0,0,0,((uVar1 & 1) == 0) - 1 & 700,local_14 & 0xff,
                       (uVar1 & 4) >> 2,0,1,0,0,0,0,local_1c);
  FUN_10021652(local_18,pHVar3);
  piVar4 = (int *)FUN_1000c7f0(*DAT_1003431c);
  uVar5 = (**(code **)(*piVar4 + 0x30))(*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  *unaff_FS_OFFSET = local_10;
  return;
}


