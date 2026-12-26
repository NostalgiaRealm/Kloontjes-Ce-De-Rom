
/* ==== FUN_00416fe0 @ 00416fe0 ==== 
 * signature: undefined4 __stdcall FUN_00416fe0(undefined4 * param_1, short param_2, undefined4 param_3)
 * body: 00416fe0-0041701d
 */

int FUN_00416fe0(undefined4 *param_1,short param_2,int param_3)

{
  short sVar1;
  
  if (((short)param_3 != -1) || (0xffff < param_3)) {
    sVar1 = FUN_0041225d(param_1,param_2,(short)param_3);
    if (sVar1 < 1) {
      param_3 = FUN_004b8556();
    }
    else {
      param_3 = CONCAT22(param_3._2_2_,sVar1);
    }
  }
  return param_3;
}


