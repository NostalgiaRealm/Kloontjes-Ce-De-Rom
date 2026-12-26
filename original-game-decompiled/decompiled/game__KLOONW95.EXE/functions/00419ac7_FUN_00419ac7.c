
/* ==== FUN_00419ac7 @ 00419ac7 ==== 
 * signature: undefined __stdcall FUN_00419ac7(int param_1)
 * body: 00419ac7-00419b24
 */

void FUN_00419ac7(int param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  short sVar5;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = *piVar3;
  *(undefined2 *)(iVar4 + 10) = 0xffff;
  *(undefined2 *)(iVar4 + 0xc) = 0xffff;
  sVar5 = 0;
  *(undefined2 *)(iVar4 + 0xe) = 0xffff;
  sVar2 = *(short *)(iVar4 + 6);
  *(undefined2 *)(iVar4 + 10 + sVar2 * 8) = 0;
  iVar1 = iVar4 + 8 + sVar2 * 8;
  *(undefined2 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 6) = 0;
  FUN_004a304d(piVar3);
  *(undefined2 *)(iVar4 + 4) = 0;
  if (-1 < sVar2) {
    do {
      *(short *)(iVar4 + 8 + sVar5 * 8) = sVar5;
      sVar5 = sVar5 + 1;
    } while (sVar5 <= sVar2);
  }
  return;
}


