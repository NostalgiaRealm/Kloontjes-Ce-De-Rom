
/* ==== FUN_15d0_09ec @ 15d0:09ec ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_09ec(long param_1, undefined4 param_2)
 * body: 15d0:09ec-15d0:0ad2
 */

undefined2 __stdcall16far FUN_15d0_09ec(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined1 extraout_AH;
  undefined4 in_EAX;
  undefined2 extraout_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(char *)(iVar3 + 0xa4) == '\0') {
    return (int)CONCAT31((int3)((ulong)in_EAX >> 8),1);
  }
  local_6 = param_2;
  if ((param_2 != 0) &&
     ((*(long *)(iVar3 + 8) == 0x4647444d || (*(long *)(iVar3 + 8) == 0x46474443)))) {
    uVar4 = FUN_15c8_c5d8(param_1,param_2);
    return uVar4;
  }
  FUN_15d0_0248(iVar3,uVar4);
  uVar4 = extraout_DX;
  uVar2 = FUN_15d0_05ea(4,param_1,(int)local_6,local_6._2_2_);
  lVar1 = local_6;
  if (uVar2 == 0) {
    iVar3 = FUN_15d0_00b6(param_1,(int)local_6,local_6._2_2_);
    local_8 = uVar4;
    lVar1 = local_6;
    if ((*(long *)(iVar3 + 8) != -1) && (*(long *)(iVar3 + 4) != 0)) {
      if (*(long *)((int)local_6 + 0xe) == 0) {
        uVar2 = 0xca;
      }
      else {
        uVar2 = FUN_1608_72c0(&local_e,unaff_SS,*(undefined4 *)((int)local_6 + 0xe));
        lVar1 = local_6;
        if ((uVar2 == 0) && (local_e < (ulong)(*(long *)(iVar3 + 4) + *(long *)(iVar3 + 8)))) {
          uVar2 = 0x1f6;
        }
      }
    }
  }
  local_6._2_2_ = (undefined2)((ulong)lVar1 >> 0x10);
  local_6._0_2_ = (int)lVar1;
  FUN_15d0_027e((int)local_6,local_6._2_2_);
  local_6 = lVar1;
  return CONCAT11(extraout_AH,uVar2 == 0);
}


