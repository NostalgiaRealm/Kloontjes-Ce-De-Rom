
/* ==== FUN_0048ca91 @ 0048ca91 ==== 
 * signature: undefined4 __stdcall FUN_0048ca91(int * param_1, undefined2 * param_2)
 * body: 0048ca91-0048caba
 */

uint FUN_0048ca91(int *param_1,undefined2 *param_2)

{
  uint uVar1;
  
  if ((*param_1 == 6) &&
     (param_1 = *(int **)param_1[1], (undefined **)*param_1 == &PTR_FUN_00529510)) {
    *param_2 = (short)param_1[2];
    uVar1 = CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  else {
    uVar1 = (uint)param_1 & 0xffffff00;
  }
  return uVar1;
}


