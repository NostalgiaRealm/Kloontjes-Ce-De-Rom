
/* ==== FUN_0048fa9f @ 0048fa9f ==== 
 * signature: undefined __stdcall FUN_0048fa9f(void)
 * body: 0048fa9f-0048fb44
 */

void FUN_0048fa9f(void)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  if (DAT_00534a5a < 1) {
    uVar5 = FUN_0048fa89();
    if ((char)uVar5 != '\0') {
      FUN_00482435(-1);
      DAT_00534a4e = 1;
      return;
    }
    DAT_00534a44 = DAT_00534a44 + -1;
    if (DAT_00534a44 < 0) {
      DAT_00534a44 = DAT_00534a40 + -1;
    }
    piVar1 = (int *)(DAT_00534a44 * 0xc + 0x14 + *DAT_00534a46);
    iVar2 = *piVar1;
    puVar3 = (uint *)piVar1[1];
    iVar4 = piVar1[2];
    FUN_00502f5f(DAT_00534a4a);
    DAT_00534a4a = puVar3;
    DAT_00534a4e = iVar4;
    if (-1 < iVar2) {
      FUN_00482435(iVar2);
      return;
    }
  }
  DAT_005349fe = 9;
  FUN_00482f0c((int *)0x0);
  FUN_004822cd();
  return;
}


