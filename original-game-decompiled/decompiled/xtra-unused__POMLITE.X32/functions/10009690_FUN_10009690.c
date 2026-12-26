
/* ==== FUN_10009690 @ 10009690 ==== 
 * signature: undefined __fastcall FUN_10009690(int param_1)
 * body: 10009690-10009727;10009738-10009847
 */

void __fastcall FUN_10009690(int param_1)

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
  pcStack_c = FUN_10009848;
  *unaff_FS_OFFSET = &local_10;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(*(int *)(param_1 + 0x34) + 4);
  local_14 = param_1;
  piVar2 = (int *)FUN_10006890(*DAT_1002a0bc);
  uVar3 = (**(code **)(*piVar2 + 0x38))(*(undefined4 *)(local_14 + 0x3c));
  *(undefined4 *)(local_14 + 0x3c) = uVar3;
  puVar4 = (undefined4 *)FUN_1000b70f(8);
  if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(local_14 + 0x38) = 0;
  }
  else {
    *puVar4 = &PTR_FUN_100250d0;
    *puVar4 = &PTR_FUN_100254d8;
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_100254c0;
    local_8 = 0xffffffff;
    *(undefined4 **)(local_14 + 0x38) = puVar4;
    local_18 = puVar4;
  }
  iVar7 = 1;
  this = (void *)FUN_10006890(*DAT_1002a0bc);
  iVar7 = FUN_1001748a(this,iVar7);
  *(int *)(local_14 + 0x44) = iVar7;
  local_24 = *(undefined4 *)((int)*(void **)(local_14 + 0x34) + 0x14);
  local_28 = 0;
  puVar4 = FUN_10002ff0(*(void **)(local_14 + 0x34),local_3c);
  pszFaceName = (LPCSTR)*puVar4;
  local_8 = 2;
  uVar1 = *(uint *)(*(int *)(local_14 + 0x34) + 0x18);
  local_1c = (uVar1 & 2) >> 1;
  FUN_10006a10((void *)*DAT_1002a0bc,local_30,&local_28);
  lVar6 = __ftol();
  local_20 = *(void **)(local_14 + 0x38);
  pHVar5 = CreateFontA((int)lVar6,0,0,0,((uVar1 & 1) == 0) - 1 & 700,local_1c & 0xff,
                       (uVar1 & 4) >> 2,0,1,0,0,0,0,pszFaceName);
  FUN_10017a91(local_20,pHVar5);
  local_8 = 0xffffffff;
  FUN_10009852();
  piVar2 = (int *)FUN_10006890(*DAT_1002a0bc);
  uVar3 = (**(code **)(*piVar2 + 0x30))(*(undefined4 *)(local_14 + 0x38));
  *(undefined4 *)(local_14 + 0x38) = uVar3;
  *unaff_FS_OFFSET = local_10;
  return;
}


