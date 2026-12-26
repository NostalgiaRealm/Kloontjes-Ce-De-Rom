
/* ==== FUN_10009360 @ 10009360 ==== 
 * signature: undefined4 __cdecl FUN_10009360(undefined4 * param_1, uint param_2, undefined4 param_3)
 * body: 10009360-10009468
 */

undefined4 __cdecl FUN_10009360(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_1[2] == 0) {
    FUN_100062b0(param_3,s__s__File_not_open_for_writing_1002f820);
    return 0;
  }
  if ((param_1[3] & 0x400) >> 10 != param_2) {
    pcVar1 = s_Can_not_write_tiles_to_a_strippe_1002f7f8;
    if (param_2 == 0) {
      pcVar1 = s_Can_not_write_scanlines_to_a_til_1002f7cc;
    }
    FUN_100062b0(*param_1,pcVar1);
    return 0;
  }
  if ((param_1[6] & 2) == 0) {
    FUN_100062b0(param_3,s__s__Must_set__ImageWidth__before_1002f79c);
    return 0;
  }
  if ((param_1[6] & 0x100000) == 0) {
    FUN_100062b0(param_3,s__s__Must_set__PlanarConfiguratio_1002f764);
    return 0;
  }
  if ((param_1[0x31] == 0) && (iVar2 = FUN_10009250((int)param_1), iVar2 == 0)) {
    param_1[0x30] = 0;
    FUN_100062b0(param_3,s__s__No_space_for__s_arrays_1002f738);
    return 0;
  }
  uVar3 = FUN_10008f90((int)param_1);
  param_1[0x50] = uVar3;
  uVar4 = FUN_10008c30((int)param_1);
  param_1[0x62] = uVar4;
  param_1[3] = param_1[3] | 0x40;
  return 1;
}


