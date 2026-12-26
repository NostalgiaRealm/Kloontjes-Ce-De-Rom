
/* ==== FUN_004be055 @ 004be055 ==== 
 * signature: undefined4 * __stdcall FUN_004be055(undefined4 * param_1)
 * body: 004be055-004be07e
 */

undefined4 * FUN_004be055(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(short *)(param_1 + 2) < 0) {
    FUN_004bded8((undefined4 *)param_1[1],(undefined4 *)*param_1);
    puVar1 = *(undefined4 **)param_1[1];
  }
  else {
    FUN_004be047(param_1);
    puVar1 = param_1 + 1;
  }
  return puVar1;
}


