
/* ==== FUN_15c8_c5d8 @ 15c8:c5d8 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_c5d8(long param_1, undefined4 param_2)
 * body: 15c8:c5d8-15c8:c68a
 */

undefined2 __stdcall16far FUN_15c8_c5d8(long param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 extraout_AH;
  ulong in_EAX;
  undefined2 extraout_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  ulong local_10;
  undefined1 local_b;
  undefined2 local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  local_b = 0;
  if ((*(char *)(iVar3 + 0xa4) != '\0') &&
     ((*(long *)(iVar3 + 0x8a) == 0 ||
      (uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x8a) >> 0x10),
      iVar2 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x8a),
      uVar1 = *(uint *)(iVar2 + (int)param_1 * 4 + 2) | *(uint *)(iVar2 + (int)param_1 * 4),
      in_EAX = (ulong)uVar1, uVar1 == 0)))) {
    FUN_15d0_0248(iVar3,uVar5);
    uVar4 = extraout_DX;
    iVar2 = FUN_15d0_00b6(param_1,iVar3,uVar5);
    local_8 = uVar4;
    uVar1 = FUN_1608_72c0(&local_10,unaff_SS,*(undefined4 *)(iVar3 + 0xe));
    if (uVar1 == 0) {
      local_6 = FUN_15c8_ce02((int)param_1,(int)((ulong)param_1 >> 0x10),iVar3,uVar5);
      if ((ulong)(*(long *)(iVar2 + 8) + *(long *)(iVar3 + 0x92) + local_6) <= local_10) {
        local_b = 1;
      }
    }
    FUN_15d0_027e(iVar3,uVar5);
    return CONCAT11(extraout_AH,local_b);
  }
  return (int)CONCAT31((int3)(in_EAX >> 8),1);
}


