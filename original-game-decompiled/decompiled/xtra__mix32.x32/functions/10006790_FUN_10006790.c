
/* ==== FUN_10006790 @ 10006790 ==== 
 * signature: undefined __stdcall FUN_10006790(int param_1)
 * body: 10006790-100067f0
 */

void FUN_10006790(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
    piVar4 = *(int **)(param_1 + 0x1c);
    do {
      piVar3 = (int *)*piVar4;
      piVar4[8] = piVar4[9];
      FUN_1000b580(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   (LPSTGMEDIUM)(piVar4 + 6));
      (*pcVar2)(piVar1,piVar4);
      piVar4 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  return;
}


