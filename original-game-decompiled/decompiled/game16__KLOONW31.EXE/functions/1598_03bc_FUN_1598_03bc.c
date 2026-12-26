
/* ==== FUN_1598_03bc @ 1598:03bc ==== 
 * signature: undefined2 __cdecl16far FUN_1598_03bc(int param_1, undefined2 param_2, char * param_3, undefined2 param_4, undefined2 param_5, undefined2 * param_6)
 * body: 1598:03bc-1598:040e;1598:0410-1598:0450
 */

undefined2 __cdecl16far
FUN_1598_03bc(int param_1,undefined2 param_2,char *param_3,undefined2 param_4,undefined2 param_5,
             undefined2 *param_6)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 *puVar11;
  
  uVar10 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar8 = (char *)param_3;
  iVar4 = -1;
  pcVar9 = pcVar8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar1 = pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (*pcVar1 != '\0');
  puVar11 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xc) + 0xc);
  puVar11 = (undefined2 *)(*(code *)*puVar11)();
  uVar7 = (undefined2)((ulong)puVar11 >> 0x10);
  puVar3 = (undefined2 *)puVar11;
  if (puVar11 == (undefined2 *)0x0) {
    return 2;
  }
  *puVar11 = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  pcVar9 = (char *)((int)puVar3 + 3);
  uVar5 = 0xffff;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar8 + -uVar5;
  for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
    pcVar2 = pcVar9;
    pcVar9 = pcVar9 + 2;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    *pcVar2 = *pcVar1;
  }
  *param_6 = puVar3;
  ((undefined2 *)param_6)[1] = uVar7;
  return 0;
}


