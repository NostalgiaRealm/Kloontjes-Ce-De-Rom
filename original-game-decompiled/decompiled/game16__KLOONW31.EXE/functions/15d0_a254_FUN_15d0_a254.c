
/* ==== FUN_15d0_a254 @ 15d0:a254 ==== 
 * signature: undefined __stdcall16far FUN_15d0_a254(int * param_1, int * param_2, int * param_3)
 * body: 15d0:a254-15d0:a2de
 */

void __stdcall16far FUN_15d0_a254(int *param_1,int *param_2,int *param_3)

{
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  int local_4;
  
  local_e = *(undefined4 *)param_3;
  local_a = *(undefined4 *)((int *)param_3 + 2);
  FUN_1600_5efa(&local_6,unaff_SS,(int *)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1018_00f6(-(int)local_e,-local_e._2_2_,(int *)CONCAT22(unaff_SS,&local_e));
  FUN_1018_00f6(-((int)local_a / 2 - local_6),-(local_a._2_2_ / 2 - local_4),
                (int *)CONCAT22(unaff_SS,&local_e));
  ((int *)param_1)[1] = local_e._2_2_ - ((int *)param_3)[1];
  *param_1 = (int)local_e - *param_3;
  return;
}


