
/* ==== thunk_FUN_1618_3d02 @ 1618:3d87 ==== 
 * signature: undefined thunk_FUN_1618_3d02(void)
 * body: 1618:3d87-1618:3d89
 * thunk to: FUN_1618_3d02
 */

undefined4 thunk_FUN_1618_3d02(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar4 = FUN_11d8_08a4((byte)*(undefined2 *)(unaff_BP + 6),*(int *)(unaff_BP + 8),&DAT_1620_bcbe,
                        (uint *)CONCAT22(unaff_SS,(uint *)(unaff_BP + 10)));
  *(int *)(unaff_BP + 8) = (int)(char)uVar4;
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


