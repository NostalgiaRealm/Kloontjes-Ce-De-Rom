
/* ==== FUN_10001304 @ 10001304 ==== 
 * signature: undefined __stdcall FUN_10001304(int param_1)
 * body: 10001304-10001333
 */

void FUN_10001304(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xbe0);
  if ((piVar1 != (int *)0x0) && (*(char *)(param_1 + 0xbe4) != '\0')) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(int *)(param_1 + 0xbe0) = 0;
  *(undefined1 *)(param_1 + 0xbe4) = 0;
  return;
}


