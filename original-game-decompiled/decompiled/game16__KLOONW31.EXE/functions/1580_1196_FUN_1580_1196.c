
/* ==== FUN_1580_1196 @ 1580:1196 ==== 
 * signature: char * __cdecl16far FUN_1580_1196(undefined4 * param_1, undefined2 param_2, char * param_3)
 * body: 1580:1196-1580:11aa;1580:11ac-1580:1202
 */

char * __cdecl16far FUN_1580_1196(undefined4 *param_1,undefined2 param_2,char *param_3)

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
  char *pcVar10;
  
  if (param_3 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar4 = -1;
  pcVar8 = (char *)param_3;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar10 = pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (*pcVar10 != '\0');
  puVar3 = (undefined2 *)((int)*param_1 + 0xc);
  pcVar10 = (char *)(*(code *)*puVar3)();
  uVar7 = (undefined2)((ulong)pcVar10 >> 0x10);
  if (pcVar10 != (char *)0x0) {
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar1 = (char *)param_3;
      param_3._0_2_ = (char *)param_3 + 1;
    } while (*pcVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = (char *)param_3 + -uVar5;
    pcVar9 = (char *)pcVar10;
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
  }
  return (char *)pcVar10;
}


