
/* ==== FUN_15d0_d89c @ 15d0:d89c ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_d89c(char param_1, undefined2 * param_2)
 * body: 15d0:d89c-15d0:d8bc
 */

undefined4 __stdcall16far FUN_15d0_d89c(char param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if (*(char *)((int)(undefined2 *)param_2 + 0xb) == param_1) {
    return CONCAT22(((undefined2 *)param_2)[1],*param_2);
  }
  return 0;
}


