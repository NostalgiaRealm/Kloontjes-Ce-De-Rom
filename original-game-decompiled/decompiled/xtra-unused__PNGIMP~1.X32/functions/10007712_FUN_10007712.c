
/* ==== FUN_10007712 @ 10007712 ==== 
 * signature: undefined __cdecl FUN_10007712(int param_1)
 * body: 10007712-1000773a
 */

void __cdecl FUN_10007712(int param_1)

{
  if (*(char *)(param_1 + 0xe2) == '\x10') {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 0x10;
  }
  return;
}


