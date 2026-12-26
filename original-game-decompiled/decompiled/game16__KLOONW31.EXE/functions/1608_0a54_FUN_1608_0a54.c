
/* ==== FUN_1608_0a54 @ 1608:0a54 ==== 
 * signature: undefined __stdcall16far FUN_1608_0a54(undefined4 param_1, undefined2 * param_2, undefined2 param_3)
 * body: 1608:0a54-1608:0a77
 */

void __stdcall16far FUN_1608_0a54(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = TIMEGETTIME();
  *param_2 = (int)uVar1;
  param_2[1] = (int)((ulong)uVar1 >> 0x10);
  *(undefined4 *)(param_2 + 2) = param_1;
  return;
}


