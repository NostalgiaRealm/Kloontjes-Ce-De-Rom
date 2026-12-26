
/* ==== FUN_004b8048 @ 004b8048 ==== 
 * signature: undefined __stdcall FUN_004b8048(int * param_1)
 * body: 004b8048-004b8078
 */

void FUN_004b8048(int *param_1)

{
  short sVar1;
  
  if (*(short *)(*(int *)param_1[1] + 0x1e) == 0x10) {
    sVar1 = *(short *)(*(int *)param_1[1] + 0x20);
    if (sVar1 == 0x10) {
      FUN_004b7c3a(param_1);
    }
    else if (sVar1 == 0x20) {
      FUN_004b7e3d(param_1);
    }
  }
  return;
}


