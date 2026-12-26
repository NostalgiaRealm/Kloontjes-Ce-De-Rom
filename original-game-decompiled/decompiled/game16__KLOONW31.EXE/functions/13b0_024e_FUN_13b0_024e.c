
/* ==== FUN_13b0_024e @ 13b0:024e ==== 
 * signature: undefined __stdcall16far FUN_13b0_024e(long * param_1, int * param_2, undefined2 param_3)
 * body: 13b0:024e-13b0:02a8
 */

void __stdcall16far FUN_13b0_024e(long *param_1,int *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (*(char *)((int)*(undefined4 *)param_2 + 0x48) == '\0') {
    FUN_15c0_4300((int *)CONCAT22(param_3,param_2));
  }
  FUN_15c0_4948((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(param_3,param_2));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  plVar1 = (long *)param_1;
  *param_1 = (long)(int)local_a;
  plVar1[1] = (long)local_8;
  plVar1[2] = (long)local_6;
  plVar1[3] = (long)local_4;
  return;
}


