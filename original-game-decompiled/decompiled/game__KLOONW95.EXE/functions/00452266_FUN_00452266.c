
/* ==== FUN_00452266 @ 00452266 ==== 
 * signature: bool __stdcall FUN_00452266(int param_1, undefined4 * param_2)
 * body: 00452266-0045228b
 */

bool FUN_00452266(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(*(int *)(param_1 + 4) + 0x20) == 0;
  if (bVar1) {
    *param_2 = 0x80040bbf;
  }
  else {
    *param_2 = 0;
  }
  return !bVar1;
}


