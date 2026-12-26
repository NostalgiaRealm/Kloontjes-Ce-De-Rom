
/* ==== FUN_10007cb0 @ 10007cb0 ==== 
 * signature: undefined __stdcall FUN_10007cb0(void)
 * body: 10007cb0-10007cb4
 */

void FUN_10007cb0(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_EBP;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24) + 0x20))
                    (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24),
                     s_folderName_1002a214,unaff_EBP + -0x28);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    thunk_FUN_10007cd4();
    return;
  }
  uVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x2c) + 0xc))
                    (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x2c),
                     *(undefined4 *)(unaff_EBP + -0x28),unaff_EBP + -0x24);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    thunk_FUN_10007cd4();
    return;
  }
  uVar2 = (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24) + 0x48))
                    (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24),unaff_EBP + -0x24
                     ,unaff_EBP + -0x2c);
  *(undefined4 *)(unaff_EBP + -0x14) = uVar2;
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24) + 0x30))
              (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24),unaff_EBP + -0x24);
    thunk_FUN_10007cd4();
    return;
  }
  uVar3 = 0xffffffff;
  pcVar6 = *(char **)(unaff_EBP + -0x2c);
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
  pcVar8 = (char *)(unaff_EBP + -300);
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
  (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24) + 0x4c))
            (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24),unaff_EBP + -0x24);
  (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24) + 0x30))
            (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24),unaff_EBP + -0x24);
  FUN_10012add((undefined4 *)(unaff_EBP + -0x138));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  FUN_10012e63((void *)(unaff_EBP + -0x138),0x6c);
  uVar3 = 0xffffffff;
  pcVar6 = *(char **)(unaff_EBP + -0x138);
  do {
    pcVar8 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar6 = (char *)(unaff_EBP + -300);
  do {
    pcVar7 = pcVar6;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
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
  (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24) + 0xa8))
            (*(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x24),unaff_EBP + -0x13c,
             unaff_EBP + -0x140);
  WinHelpA(*(HWND *)(unaff_EBP + -0x140),(LPCSTR)(unaff_EBP + -300),3,0);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_10007cf4();
  thunk_FUN_10007cd4();
  return;
}


