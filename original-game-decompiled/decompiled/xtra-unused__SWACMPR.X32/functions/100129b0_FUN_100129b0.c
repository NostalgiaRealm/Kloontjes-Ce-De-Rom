
/* ==== FUN_100129b0 @ 100129b0 ==== 
 * signature: undefined __stdcall FUN_100129b0(void)
 * body: 100129b0-10012ad9
 */

void FUN_100129b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_8;
  
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = &DAT_1003fe50;
  do {
    puVar3 = (undefined4 *)(&DAT_1003de20 + local_14);
    puVar6 = (undefined4 *)(&DAT_10040680 + local_14);
    puVar7 = (undefined4 *)(&DAT_10042c20 + local_10);
    puVar2 = (undefined4 *)(&DAT_10040350 + local_10);
    puVar4 = (undefined4 *)(&DAT_1003dfb8 + local_14);
    puVar5 = (undefined4 *)(&DAT_10040818 + local_14);
    iVar1 = 100;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    puVar2 = (undefined4 *)(&DAT_1003ed70 + local_8);
    puVar4 = (undefined4 *)(&DAT_10041c80 + local_8);
    iVar1 = 0x1f2;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    puVar4 = local_c + 0x50;
    iVar1 = 0x4e;
    puVar2 = local_c;
    do {
      *puVar2 = 0x447a0000;
      puVar2 = puVar2 + 1;
      *puVar4 = 0x447a0000;
      puVar4 = puVar4 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    local_c = local_c + 0xa0;
    local_8 = local_8 + 2000;
    local_10 = local_10 + 0x198;
    local_14 = local_14 + 0x330;
  } while (local_10 < 0x330);
  return;
}


