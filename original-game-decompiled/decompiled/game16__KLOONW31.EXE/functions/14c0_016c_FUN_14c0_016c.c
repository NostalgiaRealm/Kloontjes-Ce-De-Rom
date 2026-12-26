
/* ==== FUN_14c0_016c @ 14c0:016c ==== 
 * signature: undefined __stdcall16far FUN_14c0_016c(long * param_1, undefined2 param_2, int * param_3, undefined2 param_4, int * param_5)
 * body: 14c0:016c-14c0:01f5
 */

void __stdcall16far
FUN_14c0_016c(long *param_1,undefined2 param_2,int *param_3,undefined2 param_4,int *param_5)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_5 >> 0x10);
  piVar1 = (int *)param_5;
  local_a = *param_5;
  local_8 = piVar1[2];
  local_6 = piVar1[4];
  local_4 = piVar1[6];
  local_12 = *param_3;
  local_10 = param_3[2];
  local_e = param_3[4];
  local_c = param_3[6];
  FUN_1038_0b62(&local_1a,unaff_SS,&local_12,unaff_SS,&local_a,unaff_SS);
  *param_1 = (long)local_1a;
  param_1[1] = (long)local_18;
  param_1[2] = (long)local_16;
  param_1[3] = (long)local_14;
  return;
}


