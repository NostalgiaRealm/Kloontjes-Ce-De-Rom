
/* ==== FUN_00500ea8 @ 00500ea8 ==== 
 * signature: undefined __stdcall FUN_00500ea8(undefined2 * param_1)
 * body: 00500ea8-00500ed2
 */

void FUN_00500ea8(undefined2 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = GetSystemMetrics(1);
  param_1[2] = (short)iVar1;
  iVar1 = GetSystemMetrics(0);
  param_1[3] = (short)iVar1;
  return;
}


