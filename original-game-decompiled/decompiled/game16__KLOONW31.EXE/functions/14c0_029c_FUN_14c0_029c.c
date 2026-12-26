
/* ==== FUN_14c0_029c @ 14c0:029c ==== 
 * signature: undefined __stdcall16far FUN_14c0_029c(undefined4 param_1, long * param_2)
 * body: 14c0:029c-14c0:02f9
 */

void __stdcall16far FUN_14c0_029c(undefined4 param_1,long *param_2)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  plVar1 = (long *)param_2;
  local_a = (int)*param_2;
  local_8 = (int)plVar1[1];
  local_6 = (int)plVar1[2];
  local_4 = (int)plVar1[3];
  FUN_1018_00f6((int)param_1,(int)((ulong)param_1 >> 0x10),(int *)CONCAT22(unaff_SS,&local_a));
  *param_2 = (long)local_a;
  plVar1[1] = (long)local_8;
  plVar1[2] = (long)local_6;
  plVar1[3] = (long)local_4;
  return;
}


