
/* ==== FUN_1000f342 @ 1000f342 ==== 
 * signature: undefined __cdecl FUN_1000f342(int param_1, int param_2)
 * body: 1000f342-1000f362
 */

void __cdecl FUN_1000f342(int param_1,int param_2)

{
  if (param_2 < 1) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x108) = param_2;
  return;
}


