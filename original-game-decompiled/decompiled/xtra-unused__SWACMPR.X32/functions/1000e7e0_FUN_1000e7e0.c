
/* ==== FUN_1000e7e0 @ 1000e7e0 ==== 
 * signature: undefined __stdcall FUN_1000e7e0(int param_1, int param_2, short * param_3)
 * body: 1000e7e0-1000e8c0
 */

void FUN_1000e7e0(int param_1,int param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  short *psVar7;
  
  sVar4 = 0;
  psVar7 = (short *)(param_2 + 0xc);
  sVar3 = 0;
  iVar1 = *(int *)(param_1 + 0xc) * 2;
  psVar6 = psVar7;
  if (0 < iVar1) {
    do {
      sVar3 = sVar3 + *psVar6;
      psVar6 = psVar6 + 1;
      sVar4 = sVar4 + 1;
    } while (sVar3 < iVar1);
  }
  sVar3 = (short)*(undefined4 *)(param_1 + 0x10) + 1;
  sVar5 = (short)*(undefined4 *)(param_1 + 0x14) + 1;
  if (sVar4 < 2) {
    sVar5 = 0;
  }
  if (sVar4 == 0) {
    sVar3 = 0;
  }
  sVar2 = 0;
  sVar4 = 0x27;
  while (sVar3 = sVar3 + -1, -1 < sVar3) {
    sVar4 = sVar4 + -1;
    sVar2 = sVar2 + *psVar7;
    psVar7 = psVar7 + 1;
  }
  *param_3 = sVar2 / 2;
  if (*(int *)(param_1 + 0xc) < (int)(sVar2 / 2)) {
    *param_3 = (short)*(int *)(param_1 + 0xc);
  }
  sVar3 = 0;
  do {
    sVar5 = sVar5 + -1;
    if (sVar5 < 0) break;
    sVar3 = sVar3 + *psVar7;
    psVar7 = psVar7 + 1;
    sVar4 = sVar4 + -1;
  } while (sVar4 != 0);
  sVar4 = *param_3;
  param_3[1] = sVar3 / 2;
  if (*(int *)(param_1 + 0xc) - (int)sVar4 < (int)(sVar3 / 2)) {
    param_3[1] = (short)*(int *)(param_1 + 0xc) - sVar4;
  }
  param_3[2] = ((short)*(undefined4 *)(param_1 + 0xc) - param_3[1]) - sVar4;
  return;
}


