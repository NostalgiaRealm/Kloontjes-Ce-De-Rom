
/* ==== FUN_100080e0 @ 100080e0 ==== 
 * signature: int __cdecl FUN_100080e0(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 100080e0-100081a6
 */

int __cdecl FUN_100080e0(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_100089c0(param_1,0);
  if (iVar1 == 0) {
    return -1;
  }
  if ((uint)param_1[0x30] <= param_2) {
    FUN_100062b0(*param_1,s__ld__Strip_out_of_range__max__ld_1002f3f0);
    return -1;
  }
  if ((param_1[0x30] - param_2 != 1) ||
     (uVar2 = (uint)param_1[10] % (uint)param_1[0x14], uVar2 == 0)) {
    uVar2 = param_1[0x14];
  }
  iVar1 = FUN_10008b40((int)param_1,uVar2);
  if ((param_4 == -1) || (iVar1 < param_4)) {
    param_4 = iVar1;
  }
  iVar1 = FUN_100082b0(param_1,param_2);
  if (iVar1 != 0) {
    iVar1 = (*(code *)param_1[0x58])(param_1,param_3,param_4,param_2 / (uint)param_1[0x2f]);
    if (iVar1 != 0) {
      (*(code *)param_1[0x72])(param_1,param_3,param_4);
      return param_4;
    }
  }
  return -1;
}


