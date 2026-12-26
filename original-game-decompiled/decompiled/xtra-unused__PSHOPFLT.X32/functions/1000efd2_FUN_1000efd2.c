
/* ==== FUN_1000efd2 @ 1000efd2 ==== 
 * signature: undefined __cdecl FUN_1000efd2(int param_1, short * param_2, int param_3, int param_4, int param_5)
 * body: 1000efd2-1000f0be
 */

void __cdecl FUN_1000efd2(int param_1,short *param_2,int param_3,int param_4,int param_5)

{
  short local_20;
  short local_1c;
  short local_18;
  int local_14;
  short local_10;
  int local_8;
  
  local_8 = param_1;
  local_20 = (short)param_4;
  if (3 < local_20) {
    local_20 = 3;
  }
  for (local_1c = *param_2; local_1c < param_2[2]; local_1c = local_1c + 1) {
    local_14 = local_8;
    for (local_18 = param_2[1]; local_18 < param_2[3]; local_18 = local_18 + 1) {
      for (local_10 = (short)param_3; local_10 <= local_20; local_10 = local_10 + 1) {
        *(char *)((local_10 - param_3) + local_14) = -1 - *(char *)((local_10 - param_3) + local_14)
        ;
      }
      local_14 = local_14 + (param_4 - param_3) + 1;
    }
    local_8 = local_8 + param_5;
  }
  return;
}


