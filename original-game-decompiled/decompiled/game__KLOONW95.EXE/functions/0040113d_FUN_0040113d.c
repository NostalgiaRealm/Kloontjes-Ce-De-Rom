
/* ==== FUN_0040113d @ 0040113d ==== 
 * signature: undefined __stdcall FUN_0040113d(undefined4 param_1, char param_2, ushort * param_3)
 * body: 0040113d-004011de
 */

void FUN_0040113d(undefined4 param_1,char param_2,ushort *param_3)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  short local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = FUN_0041701e(param_1);
  local_c = *(undefined4 *)(iVar3 + 0x22);
  local_10 = *(undefined4 *)(iVar3 + 0x1e);
  uVar1 = *(undefined4 *)(iVar3 + 0x2e);
  uVar4 = FUN_00416183((short)param_1,param_1._2_2_ + 1);
  iVar3 = FUN_0041701e(uVar4);
  uVar4 = *(undefined4 *)(iVar3 + 0x22);
  *(undefined4 *)param_3 = *(undefined4 *)(iVar3 + 0x1e);
  *(undefined4 *)(param_3 + 2) = uVar4;
  local_8 = *(undefined4 *)(iVar3 + 0x2e);
  uVar2 = FUN_004dc388((ushort *)&local_10);
  if (((char)uVar2 == '\0') && (uVar2 = FUN_004dc388(param_3), (char)uVar2 == '\0')) {
    local_14 = (short)uVar1;
    FUN_004dd934((short *)param_3,(short)((uint)uVar1 >> 0x10) - local_8._2_2_,
                 local_14 - (short)local_8);
    if (param_2 != '\0') {
      return;
    }
    FUN_004dedb6((short *)&local_10,(short *)param_3,(short *)param_3);
    return;
  }
  *(undefined4 *)param_3 = local_10;
  *(undefined4 *)(param_3 + 2) = local_c;
  return;
}


