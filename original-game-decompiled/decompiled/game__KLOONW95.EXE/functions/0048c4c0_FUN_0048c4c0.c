
/* ==== FUN_0048c4c0 @ 0048c4c0 ==== 
 * signature: undefined4 __stdcall FUN_0048c4c0(int * param_1, int * param_2)
 * body: 0048c4c0-0048c4d4
 */

undefined4 FUN_0048c4c0(int *param_1,int *param_2)

{
  *param_2 = (int)*(short *)(*param_1 + 8);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


