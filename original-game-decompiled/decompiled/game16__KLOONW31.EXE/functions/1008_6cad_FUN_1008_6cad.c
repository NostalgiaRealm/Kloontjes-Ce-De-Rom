
/* ==== FUN_1008_6cad @ 1008:6cad ==== 
 * signature: undefined FUN_1008_6cad(void)
 * body: 1008:6cad-1008:6ce8
 */

undefined2 FUN_1008_6cad(void)

{
  int iVar1;
  int unaff_BP;
  int unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  *(int *)(unaff_BP + -0x12) = *(int *)(unaff_BP + -0x12) + -1;
  FUN_1008_6cea(unaff_CS,*(int *)(unaff_BP + -4),
                (byte *)CONCAT22(*(undefined2 *)(unaff_BP + -0x10),
                                 (byte *)*(undefined2 *)(unaff_BP + -0x12)),10);
  iVar1 = FUN_1008_1168();
  if (iVar1 != 0) {
    unaff_DI = 0xffff;
  }
  *(undefined1 *)(unaff_SI + 10) = 0;
  return unaff_DI;
}


