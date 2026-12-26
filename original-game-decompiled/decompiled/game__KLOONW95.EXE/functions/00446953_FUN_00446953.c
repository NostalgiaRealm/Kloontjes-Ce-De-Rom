
/* ==== FUN_00446953 @ 00446953 ==== 
 * signature: bool __stdcall FUN_00446953(int param_1, undefined4 * param_2)
 * body: 00446953-00446975
 */

bool FUN_00446953(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) == 0;
  if (bVar1) {
    *param_2 = 0x80040bc1;
  }
  else {
    *param_2 = 0;
  }
  return !bVar1;
}


