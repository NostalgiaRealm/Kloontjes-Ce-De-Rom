
/* ==== thunk_FUN_1001d690 @ 10001276 ==== 
 * signature: undefined __stdcall thunk_FUN_1001d690(int param_1, int param_2, short * param_3)
 * body: 10001276-1000127a
 * thunk to: FUN_1001d690
 */

void thunk_FUN_1001d690(int param_1,int param_2,short *param_3)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  short sVar7;
  
  psVar3 = (short *)(param_2 + 0xc);
  sVar7 = 0;
  sVar4 = 0;
  iVar1 = *(int *)(param_1 + 0xc) * 2;
  psVar6 = psVar3;
  if (0 < iVar1) {
    do {
      sVar4 = sVar4 + *psVar6;
      psVar6 = psVar6 + 1;
      sVar7 = sVar7 + 1;
    } while (sVar4 < iVar1);
  }
  sVar4 = (short)*(undefined4 *)(param_1 + 0x10) + 1;
  sVar5 = (short)*(undefined4 *)(param_1 + 0x14) + 1;
  if (sVar7 < 2) {
    sVar5 = 0;
  }
  if (sVar7 == 0) {
    sVar4 = 0;
  }
  sVar2 = 0;
  sVar7 = 0x27;
  while (sVar4 = sVar4 + -1, -1 < sVar4) {
    sVar7 = sVar7 + -1;
    sVar2 = sVar2 + *psVar3;
    psVar3 = psVar3 + 1;
  }
  *param_3 = sVar2 / 2;
  if (*(int *)(param_1 + 0xc) < (int)(sVar2 / 2)) {
    *param_3 = (short)*(int *)(param_1 + 0xc);
  }
  sVar4 = 0;
  do {
    sVar5 = sVar5 + -1;
    if (sVar5 < 0) break;
    sVar4 = sVar4 + *psVar3;
    psVar3 = psVar3 + 1;
    sVar7 = sVar7 + -1;
  } while (sVar7 != 0);
  sVar7 = *param_3;
  param_3[1] = sVar4 / 2;
  if (*(int *)(param_1 + 0xc) - (int)sVar7 < (int)(sVar4 / 2)) {
    param_3[1] = (short)*(int *)(param_1 + 0xc) - sVar7;
  }
  param_3[2] = ((short)*(undefined4 *)(param_1 + 0xc) - param_3[1]) - sVar7;
  return;
}


