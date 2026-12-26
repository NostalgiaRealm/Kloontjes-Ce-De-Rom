
/* ==== FUN_10015b50 @ 10015b50 ==== 
 * signature: undefined4 __stdcall FUN_10015b50(undefined4 * param_1, uint param_2, uint param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 10015b50-10015c70
 */

undefined4
FUN_10015b50(undefined4 *param_1,uint param_2,uint param_3,uint *param_4,uint param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_c [3];
  
  local_c[2] = 0;
  local_c[1] = 1;
  uVar3 = (int)param_3 >> 0x1f;
  iVar1 = ((param_3 ^ uVar3) - uVar3 & 7 ^ uVar3) - uVar3;
  iVar2 = FUN_100134b0(param_4,0x7fffffff,param_5,local_c + 2,0,(int *)(local_c + 1),0,iVar1,local_c
                      );
  if (iVar2 == 0) {
    return 0;
  }
  local_c[0] = FUN_10013660((uint *)*param_1,param_1[2],param_1[1],param_4,local_c[0],0x7fffffff,
                            param_2);
  param_1[3] = param_1[3] - param_2;
  param_1[2] = (param_1[2] + param_2) % (uint)(param_1[1] << 5);
  iVar2 = FUN_100134b0(param_4,0x7fffffff,local_c[0],local_c + 2,0,(int *)(local_c + 1),0,
                       param_3 - iVar1,local_c);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar1 + param_5 + (param_3 - iVar1) + param_2 != local_c[0]) {
    FUN_10004db0(1,0x600c);
    return 0;
  }
  *param_6 = local_c[0];
  return 1;
}


