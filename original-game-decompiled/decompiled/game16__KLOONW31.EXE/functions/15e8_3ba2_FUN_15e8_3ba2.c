
/* ==== FUN_15e8_3ba2 @ 15e8:3ba2 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_3ba2(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 15e8:3ba2-15e8:3bed
 */

undefined2 __stdcall16far FUN_15e8_3ba2(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = param_4;
  if (param_4 != 0 || param_3 != 0) {
    do {
      iVar1 = *(int *)(param_3 + -4);
      local_8 = *(int *)(param_3 + -2);
      (*(code *)*(undefined2 *)(param_1 + 0x20))();
      param_3 = iVar1;
    } while (local_8 != 0 || iVar1 != 0);
  }
  return 0;
}


