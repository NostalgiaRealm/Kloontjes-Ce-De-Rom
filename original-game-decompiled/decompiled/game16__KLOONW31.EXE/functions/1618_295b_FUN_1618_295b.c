
/* ==== FUN_1618_295b @ 1618:295b ==== 
 * signature: undefined FUN_1618_295b(void)
 * body: 1618:295b-1618:29ac
 */

void FUN_1618_295b(void)

{
  uint *puVar1;
  int *piVar2;
  undefined2 uVar3;
  char cVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int unaff_BP;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  
  piVar2 = (int *)*(undefined4 *)0xbcb2;
  if ((*(int *)0xbcc2 == *(int *)(*piVar2 + *(int *)0xbcba + -4)) &&
     (*(int *)0xbcc4 == *(int *)(*piVar2 + *(int *)0xbcba + -2))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  *(undefined2 *)(unaff_BP + -6) = uVar5;
  *(undefined2 *)(unaff_BP + -4) = 0;
  FUN_11c8_0062();
  FUN_11c8_0062();
  iVar7 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
  if ((*(int *)0xbcb8 < iVar7) ||
     ((*(int *)0xbcb8 <= iVar7 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
    uVar6 = FUN_12e0_04f8(8);
    cVar4 = (char)uVar6;
  }
  else {
    cVar4 = '\x01';
  }
  if (cVar4 != '\0') {
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar7 = ((int *)piVar2)[1];
    puVar8 = (undefined2 *)(*piVar2 + *(int *)0xbcba);
    *puVar8 = DAT_1620_bcbe;
    puVar8[1] = DAT_1620_bcc0;
    puVar8[2] = DAT_1620_bcc2;
    puVar8[3] = DAT_1620_bcc4;
    *(undefined2 *)(unaff_BP + -8) = *(undefined2 *)0xbcba;
    uVar5 = DAT_1628_2046;
    puVar1 = (uint *)0xbcba;
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + 8;
    *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar6);
    uVar5 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar3 = DAT_1628_2046;
  uVar5 = *(undefined2 *)(unaff_BP + -4);
  *(undefined2 *)0xbcc2 = *(undefined2 *)(unaff_BP + -6);
  *(undefined2 *)0xbcc4 = uVar5;
  return;
}


