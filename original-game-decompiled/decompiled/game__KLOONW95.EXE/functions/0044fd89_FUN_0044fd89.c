
/* ==== FUN_0044fd89 @ 0044fd89 ==== 
 * signature: int __stdcall FUN_0044fd89(undefined4 param_1, int * param_2, int param_3, undefined4 * param_4, int * param_5, undefined4 * param_6, int * param_7)
 * body: 0044fd89-0044fdfe
 */

int FUN_0044fd89(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4,int *param_5,
                undefined4 *param_6,int *param_7)

{
  short sVar1;
  int iVar2;
  int local_c;
  short local_6;
  
  *param_5 = 0;
  if (param_6 != (undefined4 *)0x0) {
    *param_6 = 0;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = 0;
  }
  iVar2 = FUN_004468b2(param_2,&local_c,&local_6);
  if (iVar2 == 0) {
    sVar1 = FUN_00426b33(local_c,param_3,param_6,param_7);
    iVar2 = -0x7ffbf3e4;
    if (sVar1 == 0) {
      FUN_00421a96(param_4,local_c,(int)local_6);
      iVar2 = FUN_0044e5ee(param_4,param_3,0,param_5);
    }
  }
  return iVar2;
}


