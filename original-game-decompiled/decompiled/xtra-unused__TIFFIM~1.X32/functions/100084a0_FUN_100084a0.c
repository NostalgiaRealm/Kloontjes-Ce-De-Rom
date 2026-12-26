
/* ==== FUN_100084a0 @ 100084a0 ==== 
 * signature: int __cdecl FUN_100084a0(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 100084a0-10008563
 */

int __cdecl FUN_100084a0(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x50];
  iVar1 = FUN_100089c0(param_1,1);
  if (iVar1 == 0) {
    return -1;
  }
  if ((uint)param_1[0x30] <= param_2) {
    FUN_100062b0(*param_1,s__ld__Tile_out_of_range__max__ld_1002f4d4);
    return -1;
  }
  if ((param_4 == -1) || (iVar2 < param_4)) {
    param_4 = iVar2;
  }
  iVar2 = FUN_10008680(param_1,param_2);
  if (iVar2 != 0) {
    iVar2 = (*(code *)param_1[0x5a])(param_1,param_3,param_4,param_2 / (uint)param_1[0x2f]);
    if (iVar2 != 0) {
      (*(code *)param_1[0x72])(param_1,param_3,param_4);
      return param_4;
    }
  }
  return -1;
}


