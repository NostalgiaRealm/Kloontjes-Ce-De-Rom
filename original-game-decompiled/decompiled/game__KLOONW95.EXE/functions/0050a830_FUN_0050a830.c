
/* ==== FUN_0050a830 @ 0050a830 ==== 
 * signature: undefined __cdecl FUN_0050a830(undefined4 param_1, int param_2)
 * body: 0050a830-0050a851
 */

void __cdecl FUN_0050a830(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (((*(char *)(param_2 + 10) == '\x01') || (*(char *)(param_2 + 10) == '\x02')) &&
     (piVar1 = *(int **)(param_2 + 4), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  *(char *)(param_2 + 0xb) = *(char *)(param_2 + 0xb) + '\x01';
  return;
}


