
/* ==== FUN_10009ea0 @ 10009ea0 ==== 
 * signature: undefined __cdecl FUN_10009ea0(int param_1)
 * body: 10009ea0-10009f51
 */

void __cdecl FUN_10009ea0(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  
  pcVar2 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  if (pcVar2 != (char *)0x0) {
    uVar3 = 0xffffffff;
    pcVar6 = (char *)(*(int *)(param_1 + 4) + 0x22);
    do {
      pcVar8 = pcVar6;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar8 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar8;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    pcVar6 = pcVar8 + -uVar3;
    pcVar8 = pcVar2;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar8 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar8 = pcVar8 + 1;
    }
    pcVar2[0x100] = *(char *)(*(int *)(param_1 + 4) + 0x125);
    pcVar2[0x102] = *(char *)(*(int *)(param_1 + 4) + 0x127);
    pcVar2[0xff] = *(char *)(*(int *)(param_1 + 4) + 0x124);
    pcVar2[0x101] = *(char *)(*(int *)(param_1 + 4) + 0x126);
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x194) = *(undefined1 *)(*(int *)(param_1 + 4) + 0x126);
    puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + 0x16c);
    pcVar6 = pcVar2 + 0x108;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pcVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      pcVar6 = pcVar6 + 4;
    }
    *(undefined2 *)pcVar6 = *(undefined2 *)puVar7;
    pcVar2[0x128] = '\0';
    pcVar2[0x129] = '\0';
    pcVar2[0x12a] = '\0';
    pcVar2[299] = '\0';
    pcVar2[0x104] = '\0';
    pcVar2[0x105] = '\0';
    pcVar2[0x106] = '\0';
    pcVar2[0x107] = '\0';
  }
  return;
}


