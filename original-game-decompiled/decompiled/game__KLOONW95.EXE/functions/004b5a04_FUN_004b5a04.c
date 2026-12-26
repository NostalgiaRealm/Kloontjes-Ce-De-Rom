
/* ==== FUN_004b5a04 @ 004b5a04 ==== 
 * signature: undefined __stdcall FUN_004b5a04(short * param_1, undefined4 * param_2)
 * body: 004b5a04-004b5a6d
 */

void FUN_004b5a04(short *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 != 0) {
    FUN_005038de((uint *)*param_2);
    iVar2 = (int)*param_1;
    piVar3 = *(int **)*param_2;
    while (0 < iVar2) {
      iVar2 = iVar2 + -1;
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      piVar3 = piVar3 + 7;
    }
    FUN_00503904((uint *)*param_2);
    *param_1 = 0;
  }
  if ((uint *)*param_2 != (uint *)0x0) {
    FUN_00502f5f((uint *)*param_2);
    *param_2 = 0;
  }
  return;
}


