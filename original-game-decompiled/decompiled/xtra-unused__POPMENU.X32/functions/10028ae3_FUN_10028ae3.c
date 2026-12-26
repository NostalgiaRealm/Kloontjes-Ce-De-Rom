
/* ==== FUN_10028ae3 @ 10028ae3 ==== 
 * signature: undefined __stdcall FUN_10028ae3(int * param_1)
 * body: 10028ae3-10028b80
 */

void FUN_10028ae3(int *param_1)

{
  short sVar1;
  
  FUN_1002cf70((ushort *)(param_1 + 8),(ushort *)(param_1[3] + param_1[6]));
  if (*param_1 == 0) {
    FUN_1002cf10(param_1[5] + param_1[7],param_1[3] + param_1[6]);
  }
  sVar1 = FUN_10009d60();
  param_1[5] = param_1[5] + (int)sVar1;
  sVar1 = FUN_10009d60();
  param_1[3] = param_1[3] + (int)sVar1;
  return;
}


