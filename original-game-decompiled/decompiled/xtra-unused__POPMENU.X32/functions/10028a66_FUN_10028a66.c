
/* ==== FUN_10028a66 @ 10028a66 ==== 
 * signature: undefined __stdcall FUN_10028a66(int * param_1)
 * body: 10028a66-10028ae2
 */

void FUN_10028a66(int *param_1)

{
  short sVar1;
  undefined1 local_8 [4];
  
  local_8[0] = 0x3b;
  if (*param_1 == 0) {
    FUN_1002cf10(param_1[5] + param_1[7],(int)local_8);
  }
  sVar1 = FUN_10009d60();
  param_1[5] = param_1[5] + (int)sVar1;
  sVar1 = FUN_10009d60();
  param_1[3] = param_1[3] + (int)sVar1;
  return;
}


