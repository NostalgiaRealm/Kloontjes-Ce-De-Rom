
/* ==== FUN_004b5436 @ 004b5436 ==== 
 * signature: int __stdcall FUN_004b5436(int * param_1)
 * body: 004b5436-004b544f
 */

int FUN_004b5436(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = timeGetTime();
  iVar1 = *param_1;
  FUN_004b5429(param_1);
  return DVar2 - iVar1;
}


