
/* ==== FUN_00482f0c @ 00482f0c ==== 
 * signature: undefined __stdcall FUN_00482f0c(int * param_1)
 * body: 00482f0c-00482fc7
 */

void FUN_00482f0c(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_00534a02 == 0) {
    iVar2 = DAT_0053497a;
    sVar3 = (short)DAT_00534982;
    if (0 < (short)DAT_00534982) {
      do {
        iVar2 = iVar2 + -8;
        pbVar1 = (byte *)(*DAT_00534972 + iVar2);
        if ((1 << (*pbVar1 & 0x1f) & 0x262U) != 0) {
          FUN_004825f0(*(int *)pbVar1,*(uint **)(pbVar1 + 4));
        }
        sVar3 = sVar3 + -1;
      } while (sVar3 != 0);
    }
    DAT_0053497a = iVar2;
    if ((DAT_00534982 & 0x80000000) == 0) {
      if (param_1 != (int *)0x0) {
        FUN_004825f0(DAT_00534a36,DAT_00534a3a);
        DAT_00534a36 = *param_1;
        DAT_00534a3a = (uint *)param_1[1];
      }
      FUN_00481620();
    }
    else if (param_1 == (int *)0x0) {
      DAT_0053497e = 2;
      DAT_00534982 = 0;
    }
    else {
      DAT_0053497e = *param_1;
      DAT_00534982 = param_1[1];
    }
  }
  return;
}


