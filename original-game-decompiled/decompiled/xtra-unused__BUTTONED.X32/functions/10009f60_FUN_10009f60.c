
/* ==== FUN_10009f60 @ 10009f60 ==== 
 * signature: undefined __cdecl FUN_10009f60(int param_1)
 * body: 10009f60-1000a035
 */

void __cdecl FUN_10009f60(int param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  
  pcVar2 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  if (pcVar2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar7 = pcVar2;
    do {
      pcVar8 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar7 = pcVar8 + -uVar4;
    pcVar8 = (char *)(*(int *)(param_1 + 4) + 0x22);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    }
    *(char *)(*(int *)(param_1 + 4) + 0x125) = pcVar2[0x100];
    *(char *)(*(int *)(param_1 + 4) + 0x127) = pcVar2[0x102];
    *(char *)(*(int *)(param_1 + 4) + 0x124) = pcVar2[0xff];
    *(char *)(*(int *)(param_1 + 4) + 0x126) = pcVar2[0x101];
    *(char *)(*(int *)(param_1 + 4) + 0x194) = pcVar2[0x101];
    pcVar7 = pcVar2 + 0x108;
    puVar9 = (undefined4 *)(*(int *)(param_1 + 4) + 0x16c);
    for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)puVar9 = *(undefined2 *)pcVar7;
    piVar3 = *(int **)(pcVar2 + 0x128);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x128) = 0;
  }
  puVar9 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
  if (puVar9 != (undefined4 *)0x0) {
    FUN_10009cb0((undefined4 *)(*(int *)(param_1 + 4) + 300),puVar9);
  }
  return;
}


