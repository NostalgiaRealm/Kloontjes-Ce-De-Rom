
/* ==== switchD_1008:34ff::caseD_b3 @ 1008:2f01 ==== 
 * signature: undefined2 __cdecl16far caseD_b3(void)
 * body: 1008:2f01-1008:2f1e;1008:2f20-1008:2fa0
 */

undefined2 __cdecl16far switchD_1008:34ff::caseD_b3(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int *in_BX;
  int unaff_BP;
  undefined2 unaff_ES;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  iVar4 = *in_BX + -1;
  *(int *)(unaff_BP + -0xc) = iVar4;
  if (iVar4 < 0) {
    iVar4 = -iVar4;
    *(int *)(unaff_BP + -0xc) = iVar4;
    puVar3 = (undefined1 *)*(undefined4 *)(unaff_BP + -6);
    uVar5 = (undefined2)((ulong)puVar3 >> 0x10);
    *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
    *puVar3 = 0x2d;
  }
  else {
    puVar3 = (undefined1 *)*(undefined4 *)(unaff_BP + -6);
    uVar5 = (undefined2)((ulong)puVar3 >> 0x10);
    *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
    *puVar3 = 0x2b;
  }
  if (999 < iVar4) {
    pcVar1 = (char *)*(undefined2 *)(unaff_BP + -6);
    *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
    *pcVar1 = (char)(iVar4 / 1000) + '0';
    *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -0xc) % 1000;
  }
  iVar4 = *(int *)(unaff_BP + -0xc);
  pcVar1 = (char *)*(undefined2 *)(unaff_BP + -6);
  *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
  *pcVar1 = (char)(iVar4 / 100) + '0';
  iVar4 = *(int *)(unaff_BP + -0xc) % 100;
  *(int *)(unaff_BP + -0xc) = iVar4;
  pcVar1 = (char *)*(undefined2 *)(unaff_BP + -6);
  *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
  *pcVar1 = (char)(iVar4 / 10) + '0';
  iVar4 = *(int *)(unaff_BP + -0xc);
  pcVar1 = (char *)*(undefined2 *)(unaff_BP + -6);
  *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
  *pcVar1 = (char)(iVar4 % 10) + '0';
  puVar2 = (undefined1 *)*(undefined2 *)(unaff_BP + -6);
  *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
  *puVar2 = 0;
  return *(undefined2 *)(unaff_BP + 10);
}


