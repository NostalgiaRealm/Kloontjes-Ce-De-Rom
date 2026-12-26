
/* ==== FUN_00465467 @ 00465467 ==== 
 * signature: undefined __stdcall FUN_00465467(short * param_1)
 * body: 00465467-00465589
 */

void FUN_00465467(short *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  short sVar4;
  short local_8 [4];
  
  DAT_00531744 = (int *)FUN_004292ed();
  if (DAT_00531744 == (int *)0x0) {
    DAT_00531744 = (int *)FUN_004292ff();
  }
  sVar4 = 0;
  DAT_00534088 = 0;
  if ((char)DAT_0053174a == '\0') {
    for (piVar2 = (int *)FUN_004292f7(); piVar2 != (int *)0x0; piVar2 = (int *)FUN_00429307(piVar2))
    {
      uVar3 = FUN_004de7d0(param_1,(short *)(*piVar2 + 0x22),local_8);
      if (((char)uVar3 != '\0') && (sVar4 = sVar4 + 1, 1 < sVar4)) goto LAB_004654d5;
    }
    if (1 < sVar4) {
LAB_004654d5:
      DAT_00534088 = 1;
    }
  }
  DAT_0053174a._2_1_ = 0;
  DAT_00531796 = DAT_00531744;
  if (*(short *)(*DAT_00531744 + 4) == 2) {
    DAT_0053174a._2_1_ = 1;
    DAT_00531796 = (int *)0x0;
    piVar2 = (int *)FUN_004292f7();
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      if (*(short *)(*piVar1 + 4) < 2) {
        piVar2 = (int *)0x0;
        DAT_00531796 = piVar1;
      }
      else {
        piVar2 = (int *)FUN_00429307(piVar1);
      }
    }
    if ((DAT_00531796 == (int *)0x0) || (*(short *)(**(int **)(*DAT_00531796 + 0x16) + 0x20) != 8))
    {
      if (DAT_00531740 == (int *)0x0) {
        DAT_00531740 = FUN_0043521e((int *)0x0,8);
      }
      DAT_00531796 = DAT_00531740;
    }
    if (DAT_00531749 == '\0') {
      DAT_00531744 = DAT_00531796;
    }
  }
  FUN_004b8253();
  return;
}


