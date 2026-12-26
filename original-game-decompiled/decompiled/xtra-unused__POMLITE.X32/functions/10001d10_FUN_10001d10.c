
/* ==== FUN_10001d10 @ 10001d10 ==== 
 * signature: undefined __fastcall FUN_10001d10(int param_1)
 * body: 10001d10-10001d27
 */

void __fastcall FUN_10001d10(int param_1)

{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))();
  }
  FUN_10001b60(param_1);
  return;
}


