
/* ==== FUN_1290_0274 @ 1290:0274 ==== 
 * signature: undefined __stdcall16far FUN_1290_0274(int param_1, undefined2 param_2)
 * body: 1290:0274-1290:02a4
 */

void __stdcall16far FUN_1290_0274(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 8) < 0) {
    FUN_1278_01dc((int *)*(undefined4 *)(param_1 + 4));
    return;
  }
  FUN_1368_0980((undefined4 *)CONCAT22(param_2,(undefined4 *)(param_1 + 4)));
  return;
}


