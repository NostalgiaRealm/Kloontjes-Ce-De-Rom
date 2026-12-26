
/* ==== FUN_10007796 @ 10007796 ==== 
 * signature: undefined4 __cdecl FUN_10007796(int param_1)
 * body: 10007796-100077d1
 */

undefined4 __cdecl FUN_10007796(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xdc) == '\0') {
    uVar1 = 1;
  }
  else {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 2;
    uVar1 = 7;
  }
  return uVar1;
}


