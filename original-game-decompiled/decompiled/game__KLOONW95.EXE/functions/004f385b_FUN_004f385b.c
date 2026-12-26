
/* ==== FUN_004f385b @ 004f385b ==== 
 * signature: undefined __stdcall FUN_004f385b(undefined4 * param_1, undefined4 * param_2, int * param_3)
 * body: 004f385b-004f38b4
 */

void FUN_004f385b(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  short local_c;
  short local_a;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)param_1[1],(short)*param_1);
  FUN_004de22e(local_8,CONCAT22((short)param_2[1],(short)*param_2),&local_c);
  *param_3 = (int)local_c;
  param_3[1] = (int)local_a;
  param_3[2] = (int)(short)local_8;
  param_3[3] = (int)local_8._2_2_;
  return;
}


