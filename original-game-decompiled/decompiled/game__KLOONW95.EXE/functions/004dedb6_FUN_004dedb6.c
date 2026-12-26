
/* ==== FUN_004dedb6 @ 004dedb6 ==== 
 * signature: undefined __stdcall FUN_004dedb6(short * param_1, short * param_2, short * param_3)
 * body: 004dedb6-004dee15
 */

void FUN_004dedb6(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  
  sVar1 = *param_2;
  if (*param_1 <= *param_2) {
    sVar1 = *param_1;
  }
  *param_3 = sVar1;
  sVar1 = param_2[1];
  if (param_1[1] <= param_2[1]) {
    sVar1 = param_1[1];
  }
  param_3[1] = sVar1;
  sVar1 = param_2[2];
  if (param_2[2] <= param_1[2]) {
    sVar1 = param_1[2];
  }
  param_3[2] = sVar1;
  sVar1 = param_2[3];
  if (param_2[3] <= param_1[3]) {
    sVar1 = param_1[3];
  }
  param_3[3] = sVar1;
  return;
}


