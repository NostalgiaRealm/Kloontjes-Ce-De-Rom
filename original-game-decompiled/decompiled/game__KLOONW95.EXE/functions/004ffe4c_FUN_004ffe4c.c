
/* ==== FUN_004ffe4c @ 004ffe4c ==== 
 * signature: undefined __stdcall FUN_004ffe4c(undefined2 * param_1, short param_2)
 * body: 004ffe4c-004ffe87
 */

void FUN_004ffe4c(undefined2 *param_1,short param_2)

{
  undefined4 uVar1;
  
  *param_1 = 1;
  *(int *)(param_1 + 1) = (int)param_2;
  uVar1 = *DAT_00537368;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 3) = uVar1;
  param_1[5] = 0;
  FUN_00457252(0);
  param_1[7] = DAT_00536f84;
  return;
}


