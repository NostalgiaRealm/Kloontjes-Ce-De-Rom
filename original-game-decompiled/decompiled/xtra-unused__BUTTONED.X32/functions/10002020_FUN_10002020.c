
/* ==== FUN_10002020 @ 10002020 ==== 
 * signature: undefined __cdecl FUN_10002020(int * param_1)
 * body: 10002020-10002038
 */

void __cdecl FUN_10002020(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    *(undefined1 *)*param_1 = (&stack0x00000008)[iVar1];
    *param_1 = *param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return;
}


