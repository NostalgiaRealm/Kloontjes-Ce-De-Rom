
/* ==== FUN_14a8_0358 @ 14a8:0358 ==== 
 * signature: undefined2 __stdcall16far FUN_14a8_0358(int param_1, uint param_2)
 * body: 14a8:0358-14a8:045c;14a8:045e-14a8:0578;14a8:057a-14a8:0591
 */

undefined2 __stdcall16far FUN_14a8_0358(int param_1,uint param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  byte bVar4;
  uint in_DX;
  uint uVar5;
  undefined2 unaff_SS;
  bool bVar6;
  long lVar7;
  long local_e;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  FUN_1030_0508();
  if (*(char *)(param_1 + 0x5f31) == '\0') goto LAB_14a8_057a;
  if ((*(byte *)(param_1 + 0x5f20) & 0x40) != 0) {
    uVar1 = FUN_1010_03a0();
    if (in_DX < *(uint *)(param_1 + 0x5154)) {
      return 1;
    }
    if ((in_DX <= *(uint *)(param_1 + 0x5154)) && (uVar1 <= *(uint *)(param_1 + 0x5152))) {
      return 1;
    }
    *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) & 0xbf;
    goto LAB_14a8_057a;
  }
  if ((*(byte *)(param_1 + 0x5f20) & 0x20) == 0) goto LAB_14a8_057a;
  if (*(long *)(param_1 + 0x514e) == -8) {
    return 1;
  }
  if ((((*(long *)(param_1 + 0x514e) == -1) && (*(long *)(param_1 + 0x5152) == -2)) ||
      ((*(long *)(param_1 + 0x514e) == -2 && (*(long *)(param_1 + 0x5152) == -2)))) ||
     (((-3 < *(long *)(param_1 + 0x514e) && (*(long *)(param_1 + 0x514e) != 0)) &&
      (*(int *)(param_1 + 0x5150) < 0)))) {
    uVar1 = FUN_1010_03a0();
    local_6 = CONCAT22(in_DX,uVar1);
    in_DX = (in_DX - DAT_1628_26f6._2_2_) - (uint)(uVar1 < (uint)DAT_1628_26f6);
    if ((in_DX != 0) || (6 < uVar1 - (uint)DAT_1628_26f6)) {
      DAT_1628_26f6 = local_6;
      uVar2 = FUN_1108_00a6(-*(int *)(param_1 + 0x514e));
      if ((char)uVar2 == '\0') {
        FUN_11d8_042c(-*(int *)(param_1 + 0x514e));
        goto LAB_14a8_057a;
      }
    }
  }
  local_6._2_2_ = *(int *)(param_1 + 0x514e) + 5;
  if ((*(byte *)(param_1 + 0x5f20) & 0x80) != 0) {
    *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) & 0x7f;
    goto LAB_14a8_057a;
  }
  if (((*(long *)(param_1 + 0x514e) < -2) || (*(long *)(param_1 + 0x514e) == 0)) ||
     (*(int *)(param_1 + 0x5150) == 0 && *(int *)(param_1 + 0x514e) == 0)) goto LAB_14a8_057a;
  if ((int)local_6._2_2_ < 0x80) {
    uVar1 = 1;
    uVar5 = 0;
    bVar4 = local_6._2_1_ & 0x1f;
    if ((local_6._2_2_ & 0x1f) != 0) {
      do {
        bVar6 = CARRY2(uVar1,uVar1);
        uVar1 = uVar1 * 2;
        uVar5 = uVar5 * 2 + (uint)bVar6;
        bVar4 = bVar4 - 1;
      } while (bVar4 != 0);
    }
    iVar3 = ((int)(local_6._2_2_ & 0xffe7) >> 3) + param_1;
    in_DX = uVar5 & *(uint *)(iVar3 + 0x546c) | uVar1 & *(uint *)(iVar3 + 0x546a);
    if (in_DX == 0) goto LAB_14a8_0489;
    bVar6 = true;
  }
  else {
LAB_14a8_0489:
    bVar6 = false;
  }
  if (!bVar6) {
    if ((*(int *)(param_1 + 0x5150) < 0) ||
       ((*(int *)(param_1 + 0x5150) < 1 && (*(int *)(param_1 + 0x514e) == 0)))) {
      return 1;
    }
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      local_8 = local_6._2_2_ * 0x18 + param_1 + 0x18;
    }
    else {
      local_8 = local_6._2_2_ * 0x18 + param_1 + 0xfa8;
    }
    local_6._0_2_ = param_2;
    iVar3 = FUN_1010_0052(*(undefined4 *)(local_8 + 4));
    if (in_DX != 0 || iVar3 != 0) {
      local_a = in_DX;
      if (*(char *)(iVar3 + 0xe) == '\n') {
        uVar2 = FUN_13a8_0768(local_6._2_2_,CONCAT22(param_2,param_1));
        if ((char)uVar2 == '\0') {
          return 1;
        }
      }
      else if (*(char *)(iVar3 + 0xe) == '\x0f') {
        local_6 = 0;
        lVar7 = FUN_1540_0cda((long *)CONCAT22(unaff_SS,&local_e),0x2ce,'\0',
                              *(uint *)(param_1 + 0x514e));
        if (((lVar7 == 0) &&
            (lVar7 = FUN_11f8_0950((uint *)CONCAT22(unaff_SS,&local_6),&local_e,unaff_SS),
            lVar7 == 0)) && (local_6 != 0)) {
          return 1;
        }
      }
    }
  }
LAB_14a8_057a:
  *(undefined4 *)(param_1 + 0x514e) = 0;
  *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) & 0xdf;
  return 0;
}


