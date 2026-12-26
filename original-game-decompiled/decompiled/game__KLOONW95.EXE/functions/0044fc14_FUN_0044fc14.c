
/* ==== FUN_0044fc14 @ 0044fc14 ==== 
 * signature: int __stdcall FUN_0044fc14(undefined4 param_1, int param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, int * param_6, int param_7)
 * body: 0044fc14-0044fce3
 */

int FUN_0044fc14(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,int *param_6,int param_7)

{
  int iVar1;
  short local_10 [2];
  short local_c [2];
  int *local_8;
  
  if (param_4 == (undefined4 *)0x0) {
    if (param_3 == (undefined4 *)0x0) {
      iVar1 = -0x7ffbffff;
    }
    else {
      local_8 = (int *)0x0;
      iVar1 = (**(code **)*param_3)(param_3,&DAT_00523de8,&local_8);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_c);
        if (iVar1 == 0) {
          iVar1 = FUN_0044658d(param_2,local_c,0,param_5,param_6,param_7);
        }
        (**(code **)(*local_8 + 8))(local_8);
      }
    }
  }
  else {
    local_8 = (int *)0x0;
    iVar1 = (**(code **)*param_4)(param_4,&DAT_00523e78,&local_8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_8 + 0xc))(local_8,local_10);
      if (iVar1 == 0) {
        iVar1 = FUN_0044658d(param_2,local_10,(int)local_10,param_5,param_6,param_7);
      }
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}


