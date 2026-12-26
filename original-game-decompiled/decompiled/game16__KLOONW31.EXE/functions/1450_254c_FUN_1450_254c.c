
/* ==== FUN_1450_254c @ 1450:254c ==== 
 * signature: undefined2 __stdcall16far FUN_1450_254c(long * param_1, undefined2 param_2, int param_3, long * param_4, undefined2 param_5)
 * body: 1450:254c-1450:259c;1450:259e-1450:25b1
 */

undefined2 __stdcall16far
FUN_1450_254c(long *param_1,undefined2 param_2,int param_3,long *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  long *local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = 0;
  local_a = param_4;
  local_8 = param_5;
  local_e = (long *)CONCAT22(param_5,param_4);
  FUN_1120_09ea((undefined4 *)&local_a,unaff_SS);
  iVar1 = FUN_15d0_780a(param_3,local_e);
  *(int *)param_1 = iVar1;
  *(undefined2 *)((int)param_1 + 2) = 0;
  if (*param_1 == 0) {
    local_6._0_2_ = 2;
  }
  else {
  }
  return (undefined2)local_6;
}


