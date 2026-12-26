
/* ==== FUN_1000b6c0 @ 1000b6c0 ==== 
 * signature: undefined4 __cdecl FUN_1000b6c0(undefined4 * param_1, ushort * param_2, uint * param_3)
 * body: 1000b6c0-1000b786
 */

undefined4 __cdecl FUN_1000b6c0(undefined4 *param_1,ushort *param_2,uint *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  ushort *puVar4;
  undefined3 extraout_var;
  ushort *puVar5;
  uint uVar6;
  undefined4 local_18;
  ushort local_14 [10];
  
  local_18 = 0;
  uVar1 = *(ushort *)((int)param_1 + 0x4e);
  uVar6 = (uint)uVar1;
  iVar3 = FUN_1000a7b0(param_1,param_2,uVar6);
  if (iVar3 != 0) {
    puVar4 = local_14;
    if (10 < uVar6) {
      puVar4 = (ushort *)FUN_100097a0(uVar6 * 2);
    }
    bVar2 = FUN_1000ac40(param_1,param_2,(undefined4 *)puVar4);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      iVar3 = 1;
      if (1 < uVar1) {
        puVar5 = puVar4;
        do {
          puVar5 = puVar5 + 1;
          if (*puVar5 != *puVar4) {
            FUN_1000c000((int)param_1,(uint)*param_2);
            FUN_100062b0(*param_1,s_Cannot_handle_different_per_samp_1002fc74);
            goto LAB_1000b745;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)uVar6);
      }
      local_18 = 1;
      *param_3 = (uint)*puVar4;
    }
LAB_1000b745:
    if (puVar4 != local_14) {
      FUN_100097b0(puVar4);
    }
  }
  return local_18;
}


