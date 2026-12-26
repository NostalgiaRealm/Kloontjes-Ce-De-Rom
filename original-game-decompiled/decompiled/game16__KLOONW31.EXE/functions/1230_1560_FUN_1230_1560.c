
/* ==== FUN_1230_1560 @ 1230:1560 ==== 
 * signature: undefined __stdcall16far FUN_1230_1560(undefined2 param_1, undefined4 param_2)
 * body: 1230:1560-1230:165a;1230:165c-1230:16b8;1230:16ba-1230:171c
 */

void __stdcall16far FUN_1230_1560(undefined2 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  uint extraout_DX;
  uint extraout_DX_00;
  int iVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined4 uVar11;
  undefined2 uVar12;
  undefined4 local_18;
  undefined4 local_14;
  int local_e;
  undefined4 local_6;
  
  local_e = 0;
  local_18 = 0;
  local_14 = 0;
  iVar9 = (int)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar10 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x82) + 0x10);
  uVar12 = uVar10;
  GETWINDOWLONG(unaff_CS,0xfff0);
  iVar4 = GETPARENT(0x1778,uVar10,uVar12);
  local_6 = *DAT_1628_2a84;
  iVar6 = 0;
  if (local_6 != 0) {
    iVar1 = (int)local_6;
    do {
      iVar8 = iVar1;
      if (param_2 == CONCAT22(local_6._2_2_,iVar8)) {
        local_6 = CONCAT22(local_6._2_2_,iVar8);
        goto LAB_1230_1605;
      }
      GETWINDOWLONG();
      if ((extraout_DX_00 & 0x8000) == 0) {
        iVar6 = GETPARENT();
        if (iVar6 == DAT_1628_2bf6) {
          local_14 = CONCAT22(local_6._2_2_,iVar8);
        }
      }
      else {
        local_18 = CONCAT22(local_6._2_2_,iVar8);
      }
      local_e = local_6._2_2_;
      iVar1 = *(int *)(iVar8 + 0x90);
      uVar2 = *(uint *)(iVar8 + 0x92);
      local_6 = (ulong)uVar2 << 0x10;
      iVar6 = iVar8;
    } while (uVar2 != 0 || iVar1 != 0);
    local_6 = CONCAT22(uVar2,iVar1);
  }
LAB_1230_1605:
  if (local_6 != 0) {
    if ((extraout_DX & 0x4000) == 0) {
      uVar11 = FUN_1230_1376(0,0,iVar5,iVar9);
      local_e = (int)((ulong)uVar11 >> 0x10);
      iVar6 = (int)uVar11;
    }
    else if (local_e != 0 || iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(iVar5 + 0x90);
      if ((iVar4 == DAT_1628_2bf4) && (local_14 != 0)) {
        uVar10 = (undefined2)((ulong)local_14 >> 0x10);
        iVar6 = (int)local_14;
        *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar6 + 0x90);
LAB_1230_16a6:
        *(int *)(iVar6 + 0x90) = iVar5;
        *(int *)(iVar6 + 0x92) = iVar9;
        return;
      }
      if (local_18 != 0) {
        uVar10 = (undefined2)((ulong)local_18 >> 0x10);
        iVar6 = (int)local_18;
        *(undefined4 *)(iVar5 + 0x90) = *(undefined4 *)(iVar6 + 0x90);
        goto LAB_1230_16a6;
      }
    }
    if (local_e != 0 || iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(iVar5 + 0x90);
    }
    uVar10 = *(undefined2 *)((int)(long *)DAT_1628_2a84 + 2);
    if (param_2 != CONCAT22(uVar10,(int)*DAT_1628_2a84)) {
      *(undefined2 *)(iVar5 + 0x90) = (int)*DAT_1628_2a84;
      *(undefined2 *)(iVar5 + 0x92) = uVar10;
      uVar3 = (ulong)DAT_1628_2a84 >> 0x10;
      plVar7 = (long *)DAT_1628_2a84;
      *(int *)DAT_1628_2a84 = iVar5;
      *(int *)((int)plVar7 + 2) = iVar9;
    }
  }
  return;
}


