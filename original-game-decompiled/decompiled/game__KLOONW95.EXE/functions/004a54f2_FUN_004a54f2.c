
/* ==== FUN_004a54f2 @ 004a54f2 ==== 
 * signature: undefined __stdcall FUN_004a54f2(undefined1 * param_1, undefined2 param_2)
 * body: 004a54f2-004a550b
 */

void FUN_004a54f2(undefined1 *param_1,undefined2 param_2)

{
  *param_1 = (char)((ushort)param_2 >> 8);
  param_1[1] = (char)param_2;
  return;
}


