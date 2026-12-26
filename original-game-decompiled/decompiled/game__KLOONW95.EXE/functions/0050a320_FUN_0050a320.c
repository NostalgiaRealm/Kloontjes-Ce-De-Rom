
/* ==== FUN_0050a320 @ 0050a320 ==== 
 * signature: undefined __cdecl FUN_0050a320(int param_1)
 * body: 0050a320-0050a35b
 */

void __cdecl FUN_0050a320(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x28);
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[4];
    piVar3[4] = 0;
    piVar2 = (int *)piVar3[0xf];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x44))(piVar2);
    }
    (**(code **)(*piVar3 + 8))(piVar3);
    piVar3 = piVar1;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


