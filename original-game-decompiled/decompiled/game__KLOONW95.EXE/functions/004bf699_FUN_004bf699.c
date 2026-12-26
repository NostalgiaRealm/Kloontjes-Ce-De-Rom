
/* ==== FUN_004bf699 @ 004bf699 ==== 
 * signature: undefined __stdcall FUN_004bf699(short * param_1, short * param_2)
 * body: 004bf699-004bf6fd
 */

void FUN_004bf699(short *param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar1 = param_1[1];
  sVar4 = (short)((((int)param_2[1] + (int)param_2[3]) - (int)(short)(param_1[3] - sVar1)) / 2);
  param_1[1] = sVar4;
  param_1[3] = (param_1[3] - sVar1) + sVar4;
  sVar1 = param_2[2];
  sVar2 = *param_2;
  sVar3 = param_1[2];
  param_1[2] = sVar4 + (sVar3 - *param_1);
  *param_1 = (short)((((int)sVar1 + sVar2 * 2) - (int)(short)(sVar3 - *param_1)) / 3);
  return;
}


