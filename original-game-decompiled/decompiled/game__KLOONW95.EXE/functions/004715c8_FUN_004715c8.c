
/* ==== FUN_004715c8 @ 004715c8 ==== 
 * signature: undefined4 __stdcall FUN_004715c8(int * param_1)
 * body: 004715c8-004715dd
 */

int * FUN_004715c8(int *param_1)

{
  int *piVar1;
  
  if ((*param_1 != 8) ||
     (piVar1 = param_1 + 1, param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),1), *piVar1 != 0x44
     )) {
    param_1 = (int *)((uint)param_1 & 0xffffff00);
  }
  return param_1;
}


