
/* ==== FUN_1608_4a2e @ 1608:4a2e ==== 
 * signature: undefined4 * __stdcall16far FUN_1608_4a2e(undefined4 * param_1, undefined2 param_2)
 * body: 1608:4a2e-1608:4a60;1608:4a62-1608:4a75
 */

undefined4 * __stdcall16far FUN_1608_4a2e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 2) < 0) {
    FUN_1608_4832((undefined4 *)*param_1,(undefined4 *)param_1[1]);
    puVar1 = (undefined2 *)param_1[1];
    return (undefined4 *)CONCAT22(((undefined2 *)puVar1)[1],(undefined4 *)*puVar1);
  }
  FUN_1608_4a10(param_1,param_2);
  return (undefined4 *)CONCAT22(param_2,param_1 + 1);
}


