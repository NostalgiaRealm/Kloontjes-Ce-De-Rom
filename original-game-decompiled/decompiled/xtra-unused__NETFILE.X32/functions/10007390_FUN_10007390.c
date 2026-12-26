
/* ==== FUN_10007390 @ 10007390 ==== 
 * signature: undefined __stdcall FUN_10007390(int param_1)
 * body: 10007390-100073e1
 */

void FUN_10007390(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  do {
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = *(int **)(*piVar1 + 0x1000);
    piVar3 = *(int **)(*piVar1 + 0x1008);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))(piVar2,0x80041092);
    }
    piVar4 = *(int **)(param_1 + 0x38);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x10))(piVar4,0x80041092,piVar2);
    }
    (**(code **)(*piVar3 + 8))(piVar3);
  } while (*(int **)(param_1 + 0x3c) != piVar1);
  return;
}


