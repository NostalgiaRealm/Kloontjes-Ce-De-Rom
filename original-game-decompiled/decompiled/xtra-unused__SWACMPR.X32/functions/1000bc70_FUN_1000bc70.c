
/* ==== FUN_1000bc70 @ 1000bc70 ==== 
 * signature: undefined4 __stdcall FUN_1000bc70(uint param_1, short * param_2, int * param_3, int * param_4, int * param_5)
 * body: 1000bc70-1000bcec
 */

undefined4 FUN_1000bc70(uint param_1,short *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int local_4;
  
  local_4 = param_3[0xf];
  iVar1 = FUN_1000b7c0(param_1,param_2,param_3,param_4,((0x90 - *param_3) * 2 - param_3[3]) * 2,1,
                       &local_4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_3[0xf];
  *param_5 = local_4 - iVar1;
  if (local_4 - iVar1 < 0) {
    FUN_10004db0(1,0x4000);
    return 0;
  }
  return 1;
}


