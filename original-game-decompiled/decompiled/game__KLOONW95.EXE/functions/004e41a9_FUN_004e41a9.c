
/* ==== FUN_004e41a9 @ 004e41a9 ==== 
 * signature: int __stdcall FUN_004e41a9(int * param_1, int * param_2, undefined4 param_3, int * param_4, int * param_5)
 * body: 004e41a9-004e4221
 */

int FUN_004e41a9(int *param_1,int *param_2,undefined4 param_3,int *param_4,int *param_5)

{
  int iVar1;
  int local_58 [17];
  int local_14 [4];
  
  FUN_004e3810(param_1,param_2,local_58);
  FUN_004e3bf0(param_1,param_2,0x1783,local_14,0x10);
  iVar1 = FUN_004e4507(local_58,local_14,param_4,param_5);
  if (iVar1 == 0) {
    DAT_00535a10 = 1;
    FUN_004e5cfe(local_58,0x1781,0,(int *)&DAT_00535a10,0);
    FUN_004e39b8(param_1,param_2,local_58);
  }
  return iVar1;
}


