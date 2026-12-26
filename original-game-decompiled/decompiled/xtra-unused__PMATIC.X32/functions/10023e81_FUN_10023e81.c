
/* ==== FUN_10023e81 @ 10023e81 ==== 
 * signature: undefined __fastcall FUN_10023e81(int param_1)
 * body: 10023e81-10023e93
 */

void __fastcall FUN_10023e81(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_1002885f();
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((int)pvVar1 + 8);
  *(int *)((int)pvVar1 + 8) = param_1;
  return;
}


