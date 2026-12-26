
/* ==== FUN_004b5450 @ 004b5450 ==== 
 * signature: int __stdcall FUN_004b5450(int * param_1)
 * body: 004b5450-004b545d
 */

int FUN_004b5450(int *param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  return DVar1 - *param_1;
}


