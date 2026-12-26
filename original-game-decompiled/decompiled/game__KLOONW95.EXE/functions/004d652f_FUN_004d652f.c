
/* ==== FUN_004d652f @ 004d652f ==== 
 * signature: undefined __stdcall FUN_004d652f(int * param_1)
 * body: 004d652f-004d65e8
 */

void FUN_004d652f(int *param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  
  sVar1 = *(short *)(DAT_0052adb4 + 0x3c);
  sVar2 = *(short *)(DAT_0052adb4 + 0x3a);
  sVar4 = 0;
  do {
    iVar3 = (int)sVar4;
    (&DAT_00535580)[iVar3 * 4] = *param_1;
    (&DAT_00535584)[iVar3 * 4] = param_1[1];
    (&DAT_00535588)[iVar3 * 4] = param_1[2];
    (&DAT_0053558c)[iVar3 * 4] = param_1[3];
    if (iVar3 == 0) {
      DAT_0053558c = DAT_00535584 + sVar2;
    }
    else if (iVar3 == 1) {
      DAT_00535594 = DAT_00535594 + sVar2;
      DAT_0053559c = DAT_0053559c - sVar2;
      DAT_00535598 = sVar1 + DAT_00535590;
    }
    else if (iVar3 == 2) {
      iRam005355a4 = iRam005355ac - sVar2;
    }
    else if (iVar3 == 3) {
      iRam005355b4 = iRam005355b4 + sVar2;
      iRam005355bc = iRam005355bc - sVar2;
      iRam005355b0 = iRam005355b8 - sVar1;
    }
    if (((&DAT_00535584)[iVar3 * 4] < (&DAT_0053558c)[iVar3 * 4]) &&
       ((int)(&DAT_00535580)[iVar3 * 4] < (int)(&DAT_00535588)[iVar3 * 4])) {
      (&DAT_005355c0)[iVar3] = 1;
    }
    else {
      (&DAT_005355c0)[iVar3] = 0;
    }
    sVar4 = sVar4 + 1;
  } while (sVar4 < 4);
  return;
}


