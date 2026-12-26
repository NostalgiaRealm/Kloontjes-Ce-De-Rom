
/* ==== FUN_004b5406 @ 004b5406 ==== 
 * signature: undefined __stdcall FUN_004b5406(DWORD * param_1, DWORD param_2)
 * body: 004b5406-004b541a
 */

void FUN_004b5406(DWORD *param_1,DWORD param_2)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *param_1 = DVar1;
  param_1[1] = param_2;
  return;
}


