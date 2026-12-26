
/* ==== FUN_1618_3cff @ 1618:3cff ==== 
 * signature: undefined FUN_1618_3cff(void)
 * body: 1618:3cff-1618:3d01
 */

undefined4 FUN_1618_3cff(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1058_078a(CONCAT22(*(undefined2 *)(unaff_BP + 0xc),*(undefined2 *)(unaff_BP + 10)),
                (long *)CONCAT22(*(undefined2 *)(unaff_BP + 0x10),
                                 (long *)*(undefined2 *)(unaff_BP + 0xe)));
  FUN_1058_078a(CONCAT22(DAT_1620_bcc0,DAT_1620_bcbe),(long *)CONCAT22(DAT_1620_bcc4,DAT_1620_bcc2))
  ;
  uVar4 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  uVar4 = DAT_1628_2046;
  *(undefined2 *)0xbcbe = 4;
  *(undefined2 *)0xbcc0 = 0;
  uVar4 = DAT_1628_2046;
  iVar3 = *(int *)(unaff_BP + 8);
  *(int *)0xbcc2 = iVar3;
  *(int *)0xbcc4 = iVar3 >> 0xf;
  return 0;
}


