
/* ==== FUN_00426cd1 @ 00426cd1 ==== 
 * signature: int __stdcall FUN_00426cd1(int param_1)
 * body: 00426cd1-00426d28
 */

int FUN_00426cd1(int param_1)

{
  short sVar1;
  int local_8;
  
  if ((param_1 == 0) ||
     ((*(int *)(param_1 + 8) != 0x4647444d && (*(int *)(param_1 + 8) != 0x46474443)))) {
    FUN_00425ad5(param_1);
    local_8 = FUN_004246fb(param_1);
    FUN_00425afb(param_1);
  }
  else {
    sVar1 = FUN_004df52b(*(int *)(param_1 + 0xe),&local_8);
    if (sVar1 != 0) {
      local_8 = 0;
    }
  }
  return local_8;
}


