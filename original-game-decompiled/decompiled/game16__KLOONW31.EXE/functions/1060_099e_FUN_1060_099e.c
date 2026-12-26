
/* ==== FUN_1060_099e @ 1060:099e ==== 
 * signature: undefined4 __stdcall16far FUN_1060_099e(int param_1, undefined2 param_2)
 * body: 1060:099e-1060:09be;1060:09c0-1060:09cb
 */

undefined4 __stdcall16far FUN_1060_099e(int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 8) < 0) {
    puVar1 = (undefined2 *)*(undefined4 *)(param_1 + 4);
    return CONCAT22(((undefined2 *)puVar1)[1],*puVar1);
  }
  return CONCAT22(param_2,param_1 + 4);
}


