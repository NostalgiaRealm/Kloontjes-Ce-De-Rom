
/* ==== FUN_15f8_a8ac @ 15f8:a8ac ==== 
 * signature: undefined __stdcall16far FUN_15f8_a8ac(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:a8ac-15f8:a8db
 */

void __stdcall16far FUN_15f8_a8ac(undefined4 *param_1,undefined2 param_2)

{
  FUN_15f8_a878((int)param_1,param_2);
  FUN_15f8_a89a((undefined4 *)CONCAT22(param_2,param_1));
  FUN_15d0_eca8((undefined4 *)CONCAT22(param_2,param_1));
  *(byte *)(param_1 + 0x17c8) = *(byte *)(param_1 + 0x17c8) | 4;
  return;
}


