
/* ==== FUN_15d0_9dc8 @ 15d0:9dc8 ==== 
 * signature: undefined __stdcall16far FUN_15d0_9dc8(int * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15d0:9dc8-15d0:9e21
 */

void __stdcall16far FUN_15d0_9dc8(int *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  int local_6 [2];
  
  *(undefined4 *)param_1 = *param_2;
  *(undefined4 *)((int *)param_1 + 2) = param_2[1];
  local_e = DAT_1620_1906;
  uStack_a = DAT_1620_190a;
  iVar1 = FUN_1320_0eec();
  local_e = CONCAT22(local_e._2_2_,(int)local_e + iVar1);
  FUN_15d0_a254((int *)CONCAT22(unaff_SS,local_6),(int *)CONCAT22(unaff_SS,&local_e),param_1);
  FUN_1018_00f6(local_6[0],local_6[1],param_1);
  return;
}


