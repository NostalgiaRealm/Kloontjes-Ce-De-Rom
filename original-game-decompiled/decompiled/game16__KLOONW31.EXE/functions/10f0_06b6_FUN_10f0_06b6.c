
/* ==== FUN_10f0_06b6 @ 10f0:06b6 ==== 
 * signature: undefined __stdcall16far FUN_10f0_06b6(int param_1, long param_2, int param_3, int param_4)
 * body: 10f0:06b6-10f0:070b
 */

void __stdcall16far FUN_10f0_06b6(int param_1,long param_2,int param_3,int param_4)

{
  if (param_2 != CONCAT22(param_4,param_3)) {
    if (param_4 != 0 || param_3 != 0) {
      FUN_10f0_01f0(0,param_3,param_4);
      FUN_10f0_071e(0,param_3,param_4);
    }
    if ((param_2 != 0) && (FUN_10f0_01f0(1,(int)param_2,param_2._2_2_), param_1 != 0)) {
      FUN_10f0_071e(1,(int)param_2,param_2._2_2_);
    }
  }
  return;
}


