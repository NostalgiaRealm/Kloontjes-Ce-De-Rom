
/* ==== FUN_004e874f @ 004e874f ==== 
 * signature: undefined __stdcall FUN_004e874f(short * param_1, int * param_2)
 * body: 004e874f-004e8821
 */

void FUN_004e874f(short *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  sVar1 = *param_1;
  if ((((sVar1 < 0x770) || (0x7f8 < sVar1)) || (param_1[1] < 1)) || (0xc < param_1[1])) {
    *param_2 = 0;
  }
  else {
    iVar2 = (int)sVar1;
    uVar3 = iVar2 - 0x770;
    iVar4 = ((iVar2 - 0x76dU >> 2) + uVar3 * 0x16d) - (uint)(0x60 < uVar3);
    if (((uVar3 & 3) == 0) && ((iVar2 - 0x76cU) % 100 != 0)) {
      DAT_005289a1 = 0x1d;
    }
    else {
      DAT_005289a1 = 0x1c;
    }
    iVar2 = (int)param_1[1];
    while (iVar2 + -1 != 0) {
      iVar4 = iVar4 + (uint)(byte)(&DAT_0052899e)[iVar2];
      iVar2 = iVar2 + -1;
    }
    *param_2 = (((param_1[2] + iVar4) * 0x18 + (int)param_1[3]) * 0x3c + (int)param_1[4]) * 0x3c +
               (int)param_1[5] + -0x15180;
  }
  return;
}


