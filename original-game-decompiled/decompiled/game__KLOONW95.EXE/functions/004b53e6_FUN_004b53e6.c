
/* ==== FUN_004b53e6 @ 004b53e6 ==== 
 * signature: bool __stdcall FUN_004b53e6(int * param_1)
 * body: 004b53e6-004b5405
 */

bool FUN_004b53e6(int *param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  uVar1 = param_1[1];
  DVar2 = timeGetTime();
  return uVar1 < DVar2 - *param_1;
}


