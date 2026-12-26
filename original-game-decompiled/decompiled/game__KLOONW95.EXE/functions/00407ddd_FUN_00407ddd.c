
/* ==== FUN_00407ddd @ 00407ddd ==== 
 * signature: undefined __stdcall FUN_00407ddd(int param_1, undefined4 * param_2)
 * body: 00407ddd-00407e10
 */

void FUN_00407ddd(int param_1,undefined4 *param_2)

{
  int local_8;
  
  FUN_00444e17(&local_8);
  if ((*(byte *)(*(int *)(param_1 + 0x20) + 9) & 0x80) == 0) {
    FUN_0044b8d7(&local_8,param_2);
  }
  else {
    FUN_0044b88c(&local_8,param_2);
  }
  return;
}


