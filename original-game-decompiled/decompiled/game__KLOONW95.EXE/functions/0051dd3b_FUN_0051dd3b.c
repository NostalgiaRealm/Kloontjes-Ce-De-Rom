
/* ==== FUN_0051dd3b @ 0051dd3b ==== 
 * signature: undefined2 __stdcall FUN_0051dd3b(int param_1, short param_2, undefined2 param_3)
 * body: 0051dd3b-0051dd7c
 */

undefined2 FUN_0051dd3b(int param_1,short param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  if ((param_2 < 0) || (7 < param_2)) {
    uVar1 = 1;
  }
  else {
    *(undefined2 *)(param_1 + 0x16ee + param_2 * 2) = param_3;
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_0051d5db(param_1);
    }
    uVar1 = 0;
  }
  return uVar1;
}


