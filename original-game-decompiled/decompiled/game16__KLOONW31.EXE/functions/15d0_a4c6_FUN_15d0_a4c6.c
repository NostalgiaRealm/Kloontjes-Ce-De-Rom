
/* ==== FUN_15d0_a4c6 @ 15d0:a4c6 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_a4c6(int param_1, undefined2 param_2)
 * body: 15d0:a4c6-15d0:a4e6;15d0:a4e8-15d0:a4f7
 */

undefined4 __stdcall16far FUN_15d0_a4c6(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  if (*(char *)0x464a != '\0') {
    uVar1 = FUN_15e0_e942(CONCAT22(param_2,param_1));
    return uVar1;
  }
  return CONCAT22(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 2));
}


