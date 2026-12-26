
/* ==== FUN_004e4154 @ 004e4154 ==== 
 * signature: int __stdcall FUN_004e4154(int * param_1, int * param_2, int param_3, int * param_4)
 * body: 004e4154-004e41a8
 */

int FUN_004e4154(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int local_48 [17];
  
  if (param_3 == 0x1783) {
    param_3 = 0x1778;
  }
  FUN_004e3810(param_1,param_2,local_48);
  iVar1 = FUN_004e5cfe(local_48,param_3,2,param_4,0);
  if (iVar1 == 0) {
    FUN_004e39b8(param_1,param_2,local_48);
  }
  return iVar1;
}


