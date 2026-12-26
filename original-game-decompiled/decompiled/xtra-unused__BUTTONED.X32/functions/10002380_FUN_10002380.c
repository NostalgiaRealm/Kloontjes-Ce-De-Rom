
/* ==== FUN_10002380 @ 10002380 ==== 
 * signature: undefined __cdecl FUN_10002380(int * param_1)
 * body: 10002380-100023a7
 */

void __cdecl FUN_10002380(int *param_1)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    *(undefined1 *)*param_1 = (&stack0x00000008)[iVar1];
    *param_1 = *param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  *(undefined1 *)*param_1 = 0;
  iVar1 = *param_1;
  *param_1 = iVar1 + 1;
  *(undefined1 *)(iVar1 + 1) = 0;
  *param_1 = *param_1 + 1;
  return;
}


