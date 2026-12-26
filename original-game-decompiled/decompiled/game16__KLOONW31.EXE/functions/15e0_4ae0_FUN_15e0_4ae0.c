
/* ==== FUN_15e0_4ae0 @ 15e0:4ae0 ==== 
 * signature: undefined __cdecl16far FUN_15e0_4ae0(void)
 * body: 15e0:4ae0-15e0:4b7f
 */

void __cdecl16far FUN_15e0_4ae0(void)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 unaff_CS;
  
  piVar2 = (int *)0x9bce;
  do {
    if (piVar2[1] != 0 || *piVar2 != 0) {
      unaff_CS = 0x1170;
      FUN_1170_0052(CONCAT22(piVar2[1],*piVar2));
    }
    if (piVar2[3] != 0 || piVar2[2] != 0) {
      unaff_CS = 0x1170;
      FUN_1170_0052(CONCAT22(piVar2[3],piVar2[2]));
    }
    if ((piVar2[-3] != 0 || piVar2[-4] != 0) && (piVar2[4] != 0)) {
      unaff_CS = 0x1170;
      FUN_1170_0052(CONCAT22(piVar2[-3],piVar2[-4]));
    }
    piVar2 = piVar2 + 0xc;
  } while (piVar2 < (int *)0x9efe);
  if (DAT_1628_046a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1628_046a + 8);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1628_046a,(int)((ulong)DAT_1628_046a >> 0x10));
  }
  if (DAT_1628_046e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*DAT_1628_046e + 8);
    (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1628_046e,(int)((ulong)DAT_1628_046e >> 0x10));
  }
  return;
}


