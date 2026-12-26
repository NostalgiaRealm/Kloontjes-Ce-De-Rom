
/* ==== FUN_1600_1fa0 @ 1600:1fa0 ==== 
 * signature: undefined __stdcall16far FUN_1600_1fa0(undefined2 param_1, undefined1 * param_2)
 * body: 1600:1fa0-1600:1fba
 */

void __stdcall16far FUN_1600_1fa0(undefined2 param_1,undefined1 *param_2)

{
  *param_2 = (char)((uint)param_1 >> 8);
  param_2 = (undefined1 *)CONCAT22(param_2._2_2_,(undefined1 *)param_2 + 1);
  *param_2 = (char)param_1;
  return;
}


