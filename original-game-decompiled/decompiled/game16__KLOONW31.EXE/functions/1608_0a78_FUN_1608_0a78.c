
/* ==== FUN_1608_0a78 @ 1608:0a78 ==== 
 * signature: undefined __stdcall16far FUN_1608_0a78(undefined2 * param_1)
 * body: 1608:0a78-1608:0a8d
 */

void __stdcall16far FUN_1608_0a78(undefined2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = TIMEGETTIME();
  *param_1 = (int)uVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)uVar1 >> 0x10);
  return;
}


