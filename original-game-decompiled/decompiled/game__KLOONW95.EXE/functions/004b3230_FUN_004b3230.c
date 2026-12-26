
/* ==== FUN_004b3230 @ 004b3230 ==== 
 * signature: undefined __stdcall FUN_004b3230(int * param_1)
 * body: 004b3230-004b3265
 */

void FUN_004b3230(int *param_1)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && ((uint *)param_1[1] != (uint *)0x0)) {
    iVar1 = *(int *)((int)param_1 + 0x146) + 1;
    *(int *)((int)param_1 + 0x146) = iVar1;
    if (iVar1 == 1) {
      FUN_005038de((uint *)param_1[1]);
    }
    *param_1 = *(int *)param_1[1] + 0x40;
  }
  return;
}


