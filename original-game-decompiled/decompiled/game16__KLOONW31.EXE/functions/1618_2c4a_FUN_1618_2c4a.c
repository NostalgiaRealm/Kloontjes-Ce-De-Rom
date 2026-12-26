
/* ==== FUN_1618_2c4a @ 1618:2c4a ==== 
 * signature: undefined FUN_1618_2c4a(void)
 * body: 1618:2c4a-1618:2c6c
 */

void FUN_1618_2c4a(void)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  undefined2 uVar4;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined1 uVar5;
  longdouble lVar6;
  
  if (in_AX == 4) {
    lVar6 = (longdouble)*(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
         (double)(lVar6 * (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0xbcc2);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
  }
  else if (in_AX == 5) {
    lVar6 = (longdouble)*(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
         (double)(lVar6 + (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0xbcc2);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
  }
  else if (in_AX == 6) {
    lVar6 = (longdouble)*(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
    *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
         (double)(lVar6 - (longdouble)*(double *)*(undefined4 *)*(undefined2 *)0xbcc2);
    pcVar3 = (code *)swi(0x3d);
    (*pcVar3)();
  }
  else {
    uVar5 = in_AX == 7;
    if ((bool)uVar5) {
      *(undefined8 *)(unaff_BP + -10) = *(undefined8 *)*(undefined4 *)*(undefined2 *)0xbcc2;
      pcVar3 = (code *)swi(0x3d);
      (*pcVar3)();
      FUN_1008_0f9f();
      if ((bool)uVar5) {
        FUN_14f0_013c();
      }
      else {
        *(double *)*(undefined4 *)*(undefined2 *)0xbcc2 =
             *(double *)*(undefined4 *)*(undefined2 *)(unaff_BP + 10) / *(double *)(unaff_BP + -10);
        pcVar3 = (code *)swi(0x3d);
        (*pcVar3)();
      }
    }
  }
  FUN_1058_0774((long *)CONCAT22(*(undefined2 *)(unaff_BP + 0xc),
                                 (long *)*(undefined2 *)(unaff_BP + 10)));
  uVar4 = DAT_1628_2046;
  puVar1 = (uint *)0xbcba;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - 8;
  *(int *)0xbcbc = *(int *)0xbcbc - (uint)(uVar2 < 8);
  return;
}


