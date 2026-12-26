
/* ==== FUN_10007760 @ 10007760 ==== 
 * signature: undefined __stdcall FUN_10007760(void)
 * body: 10007760-10007889
 */

void FUN_10007760(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_10;
  int local_c;
  int local_8;
  undefined4 *local_4;
  
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = &DAT_10070110;
  do {
    puVar4 = (undefined4 *)(&DAT_10074060 + local_10);
    puVar6 = (undefined4 *)(&DAT_100746d0 + local_10);
    puVar7 = (undefined4 *)(&DAT_10073780 + local_c);
    puVar2 = (undefined4 *)(&DAT_10073bf0 + local_c);
    puVar3 = (undefined4 *)(&DAT_100741f8 + local_10);
    puVar5 = (undefined4 *)(&DAT_10074868 + local_10);
    iVar1 = 100;
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    puVar2 = (undefined4 *)(&DAT_10071840 + local_8);
    puVar3 = (undefined4 *)(&DAT_100727e0 + local_8);
    iVar1 = 0x1f2;
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    puVar3 = local_4 + 0x50;
    iVar1 = 0x4e;
    puVar2 = local_4;
    do {
      *puVar2 = 0x447a0000;
      puVar2 = puVar2 + 1;
      *puVar3 = 0x447a0000;
      puVar3 = puVar3 + 1;
      bVar8 = -1 < iVar1;
      iVar1 = iVar1 + -1;
    } while (bVar8);
    local_4 = local_4 + 0xa0;
    local_8 = local_8 + 2000;
    local_c = local_c + 0x198;
    local_10 = local_10 + 0x330;
  } while (local_c < 0x330);
  return;
}


