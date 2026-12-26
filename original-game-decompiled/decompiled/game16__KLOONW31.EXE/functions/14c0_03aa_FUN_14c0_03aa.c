
/* ==== FUN_14c0_03aa @ 14c0:03aa ==== 
 * signature: undefined __stdcall16far FUN_14c0_03aa(long * param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5)
 * body: 14c0:03aa-14c0:0415
 */

void __stdcall16far
FUN_14c0_03aa(long *param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5)

{
  undefined2 unaff_SS;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  _local_6 = CONCAT22(((int *)param_5)[2],*param_5);
  local_8 = param_3[2];
  local_a = *param_3;
  FUN_1368_0586(&local_12,unaff_SS,local_a,local_8,*param_5,((int *)param_5)[2]);
  *param_1 = (long)local_12;
  param_1[1] = (long)local_10;
  param_1[2] = (long)local_e;
  param_1[3] = (long)local_c;
  return;
}


