
/* ==== FUN_004a5559 @ 004a5559 ==== 
 * signature: undefined2 __stdcall FUN_004a5559(int param_1, undefined2 * param_2)
 * body: 004a5559-004a5576
 */

undefined2 FUN_004a5559(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *param_2;
  }
  else {
    uVar1 = FUN_004a5495((undefined1 *)param_2);
  }
  return uVar1;
}


