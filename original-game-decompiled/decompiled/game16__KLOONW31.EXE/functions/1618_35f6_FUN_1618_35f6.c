
/* ==== FUN_1618_35f6 @ 1618:35f6 ==== 
 * signature: undefined __cdecl16far FUN_1618_35f6(void)
 * body: 1618:35f6-1618:3751
 */

void __cdecl16far FUN_1618_35f6(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int iVar10;
  
  piVar7 = (int *)*(undefined4 *)0xbcb2;
  iVar6 = ((int *)piVar7)[1];
  iVar10 = *piVar7 + *(int *)0xbcba;
  iVar3 = *(int *)(iVar10 + -8);
  iVar4 = *(int *)(iVar10 + -6);
  plVar5 = (long *)*(undefined2 *)(iVar10 + -4);
  iVar6 = *(int *)(iVar10 + -2);
  if ((((iVar3 != 4) || (iVar4 != 0)) || (*(int *)0xbcbe != 4)) || (*(int *)0xbcc0 != 0)) {
    if ((*(int *)0xbcbe == 6) && (*(int *)0xbcc0 == 0)) {
      FUN_1618_2861(0x13,(undefined4 *)*(undefined2 *)0xbcc2,*(undefined2 *)0xbcc4);
      return;
    }
    if ((iVar3 == 6) && (iVar4 == 0)) {
      FUN_1618_2861(0x13,plVar5,iVar6);
      return;
    }
    FUN_1058_078a(CONCAT22(iVar4,iVar3),(long *)CONCAT22(iVar6,plVar5));
    FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),
                  (long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2));
    uVar8 = DAT_1628_2046;
    *(undefined2 *)0xbcbe = 4;
    *(undefined2 *)0xbcc0 = 0;
  }
  uVar8 = DAT_1628_2046;
  if ((((plVar5 == (long *)0x0) && (iVar6 == 0)) && (*(int *)0xbcc2 == 0)) && (*(int *)0xbcc4 == 0))
  {
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  *(undefined2 *)0xbcc2 = uVar9;
  *(undefined2 *)0xbcc4 = 0;
  uVar8 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  return;
}


