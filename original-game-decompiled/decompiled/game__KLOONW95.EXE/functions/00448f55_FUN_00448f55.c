
/* ==== FUN_00448f55 @ 00448f55 ==== 
 * signature: int __stdcall FUN_00448f55(undefined4 * param_1, int param_2, int * param_3)
 * body: 00448f55-00448f86
 */

int FUN_00448f55(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int local_8;
  
  bVar1 = FUN_00446953((int)param_1,&local_8);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    local_8 = FUN_004473fd(param_1,param_2,1,param_3);
  }
  return local_8;
}


