
/* ==== FUN_00485645 @ 00485645 ==== 
 * signature: undefined4 __stdcall FUN_00485645(int * param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00485645-004858c0
 */

undefined4 FUN_00485645(int *param_1,int *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint in_EAX;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  uint *puVar10;
  undefined1 local_6c [64];
  int local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined1 *local_10;
  undefined4 local_c;
  ushort local_6;
  
  if (param_4 < 0) {
    return in_EAX & 0xffffff00;
  }
  local_2c = (int)(short)param_4;
  sVar7 = (short)((uint)param_4 >> 0x10);
  local_c = CONCAT22(sVar7,(undefined2)local_c);
  uVar1 = *(ushort *)(**(int **)(*param_2 + 0x20) + 0x14 + sVar7 * 2);
  local_6 = uVar1 & 0x3fff;
  if ((param_1 == (int *)0x0) && ((uVar1 & 0xc000) == 0)) {
    iVar2 = FUN_004816f0(0x4a);
    goto LAB_004858b6;
  }
  sVar9 = 1;
  local_c = CONCAT22(sVar7 + 1,(undefined2)local_c);
  if (local_6 != 0) {
    do {
      sVar7 = *(short *)(**(int **)(*param_2 + 0x20) + 0x14 + local_c._2_2_ * 2);
      if (sVar7 == 10) goto LAB_0048576b;
      if (sVar7 == 0xe9) {
        sVar7 = 1;
      }
      else if (sVar7 == 0xf1) {
        sVar7 = 4;
      }
      else if (sVar7 == 0x159) {
        sVar7 = 9;
      }
      else if (sVar7 == 0x1eb) {
        sVar7 = 8;
      }
      else if (sVar7 == 0x1ec) {
        sVar7 = 6;
      }
      else {
        sVar7 = -1;
      }
      if ((sVar7 != -1) &&
         ((int)sVar7 !=
          *(int *)(((int)sVar9 - (int)(short)(ushort)DAT_00534982) * 8 + *DAT_00534972 + -8 +
                  DAT_0053497a))) {
        iVar2 = FUN_00483003(sVar7);
        goto LAB_004858b6;
      }
      sVar9 = sVar9 + 1;
      local_c = CONCAT22(local_c._2_2_ + 1,(undefined2)local_c);
    } while (sVar9 <= (short)local_6);
  }
  if (local_6 != (ushort)DAT_00534982) {
    iVar2 = FUN_004816f0(0x19);
    goto LAB_004858b6;
  }
LAB_0048576b:
  iVar2 = (int)(short)(ushort)DAT_00534982;
  if (iVar2 < 9) {
    puVar10 = (uint *)0x0;
    local_10 = local_6c;
    iVar5 = 1;
    puVar3 = local_10;
    if (0 < iVar2) {
      do {
        iVar8 = (iVar5 - (short)(ushort)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
        puVar3 = *(undefined1 **)(iVar8 + -4);
        iVar6 = iVar5 * 8;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(local_6c + iVar6 + -8) = *(undefined4 *)(iVar8 + -8);
        *(undefined1 **)(local_6c + iVar6 + -4) = puVar3;
      } while (iVar5 <= iVar2);
    }
  }
  else {
    local_14 = iVar2;
    puVar10 = (uint *)FUN_00502f4f(iVar2 * 8,1);
    if (puVar10 == (uint *)0x0) {
      local_10 = (undefined1 *)0x0;
      puVar3 = (undefined1 *)0x0;
    }
    else {
      local_10 = (undefined1 *)FUN_005038de(puVar10);
      puVar3 = local_10;
      iVar5 = 1;
      if (0 < local_14) {
        do {
          iVar6 = (iVar5 - (short)(ushort)DAT_00534982) * 8 + *DAT_00534972 + DAT_0053497a;
          puVar3 = *(undefined1 **)(iVar6 + -4);
          iVar8 = iVar5 + 1;
          *(undefined4 *)(local_10 + iVar5 * 8 + -8) = *(undefined4 *)(iVar6 + -8);
          *(undefined1 **)(local_10 + iVar5 * 8 + -4) = puVar3;
          iVar5 = iVar8;
        } while (iVar8 <= local_14);
      }
    }
  }
  if (local_10 == (undefined1 *)0x0) {
    return (uint)puVar3 & 0xffffff00;
  }
  local_28 = param_1;
  local_20 = local_2c;
  local_24 = 0;
  local_18 = 0;
  local_1c = 2;
  if (param_1 == (int *)0x0) {
    piVar4 = *(int **)(*param_2 + 0x28);
  }
  else {
    piVar4 = *(int **)(*param_1 + 0xc);
  }
  local_14 = iVar2;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_004855d9(param_2);
    *(int **)(*param_2 + 0x28) = piVar4;
    if (piVar4 != (int *)0x0) goto LAB_0048588c;
    iVar2 = 0;
    iVar5 = local_c;
  }
  else {
LAB_0048588c:
    iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4,&local_28);
    iVar5 = iVar2;
  }
  if (puVar10 != (uint *)0x0) {
    iVar2 = FUN_00502f5f(puVar10);
  }
  if (iVar5 == 0) {
    iVar2 = FUN_00482fc8((short)local_1c,local_18);
  }
LAB_004858b6:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


