
/* ==== FUN_00419206 @ 00419206 ==== 
 * signature: undefined __stdcall FUN_00419206(int * param_1)
 * body: 00419206-00419636
 */

void FUN_00419206(int *param_1)

{
  short sVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  short sVar6;
  undefined2 extraout_var;
  undefined4 *puVar7;
  undefined2 extraout_var_00;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  size_t sVar11;
  uint **ppuVar12;
  bool bVar13;
  uint *local_40 [6];
  undefined1 local_28 [40];
  
  piVar10 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    sVar11 = *(size_t *)((int)param_1 + 0x16);
    if ((int)sVar11 < 0xf) {
      if ((int)sVar11 < 0xe) {
        FUN_00418f06((int)piVar10);
      }
    }
    else {
      sVar11 = 0xe;
    }
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),piVar10 + 6,sVar11);
    FUN_00418f30((int)piVar10);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xe;
    break;
  case 2:
    ppuVar12 = local_40;
    for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *ppuVar12 = (uint *)*piVar10;
      piVar10 = piVar10 + 1;
      ppuVar12 = ppuVar12 + 1;
    }
    FUN_00418f30((int)local_40);
    DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_28,0xe);
    break;
  case 3:
    piVar2 = *(int **)((int)param_1 + 10);
    piVar4 = piVar10 + 5;
    FUN_00417caf(param_1,piVar2,2);
    if (*piVar4 != 0) {
      FUN_00419066(piVar4,(short)piVar2[3]);
      iVar9 = FUN_00422374((int)piVar2);
      if (iVar9 < 0x4b8) {
        iVar9 = FUN_004a76b0(piVar4,CONCAT22((short)((uint)iVar9 >> 0x10),(short)param_1[1]));
      }
      if (*(int *)((int)param_1 + 0x16) != 0) {
        FUN_004a76b0(piVar4,CONCAT22((short)((uint)iVar9 >> 0x10),(short)param_1[1]));
        FUN_00418dfd((int)piVar10,(short)param_1[1]);
      }
    }
    break;
  case 4:
    if (*(int *)((int)param_1 + 0x16) == 0) {
LAB_00419349:
      FUN_00418ff8(param_1);
    }
    else {
      piVar10 = piVar10 + 5;
      puVar3 = (uint *)*piVar10;
      if (puVar3 == (uint *)0x0) goto LAB_00419349;
      local_40[0] = FUN_00503027(puVar3,1);
      if (local_40[0] != (uint *)0x0) {
        FUN_004a76c6((int *)local_40,(short)param_1[1]);
        *piVar10 = (int)local_40[0];
        FUN_00418ff8(param_1);
        *piVar10 = (int)puVar3;
        FUN_00502f5f(local_40[0]);
      }
    }
    FUN_004176d1(param_1,7);
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xd:
    **(undefined4 **)((int)param_1 + 10) = 0x53435657;
    *(undefined4 *)(*(int *)((int)param_1 + 10) + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x53435657;
    break;
  case 0x10:
    FUN_00420a41(param_1[1]);
    FUN_00502f6f(piVar10 + 5);
    *(byte *)((int)piVar10 + 0xd) = *(byte *)((int)piVar10 + 0xd) & 0xf7;
    break;
  case 0x11:
    FUN_00418056(param_1);
    if (piVar10[5] != 0) {
      FUN_00418f06((int)piVar10);
      FUN_004a76b0(piVar10 + 5,CONCAT22(extraout_var,(short)param_1[1]));
      FUN_00418dfd((int)piVar10,(short)param_1[1]);
    }
    break;
  case 0x12:
    puVar3 = (uint *)(param_1 + 1);
    sVar6 = FUN_00418089(*(int **)((int)param_1 + 10),piVar10,*puVar3);
    *(int *)((int)param_1 + 0x1a) = (int)sVar6;
    if (sVar6 == 0) {
      piVar10 = piVar10 + 5;
      if ((uint *)*piVar10 == (uint *)0x0) {
        return;
      }
      puVar7 = FUN_00503027((uint *)*piVar10,1);
      *piVar10 = (int)puVar7;
      bVar13 = DAT_0052b3c4 == 0;
      *(int *)((int)param_1 + 0x1a) = (int)DAT_0052b3c4;
      if (bVar13) {
        uVar8 = FUN_00416183((short)((uint)*(undefined4 *)((int)param_1 + 0x16) >> 0x10),
                             (short)*(undefined4 *)((int)param_1 + 0x16));
        uVar5 = *puVar3;
        if ((short)uVar5 == (short)uVar8) {
          return;
        }
        FUN_004a76c6(piVar10,(short)uVar8);
        FUN_004a76b0(piVar10,CONCAT22((short)((uint)puVar3 >> 0x10),(short)uVar5));
        return;
      }
    }
    FUN_00415b80(*puVar3,(void *)*param_1);
    break;
  case 0x13:
    local_40[0] = FUN_00503027((uint *)piVar10[5],1);
    if (local_40[0] != (uint *)0x0) {
      FUN_004a76c6((int *)local_40,(short)param_1[1]);
      FUN_00417e57(param_1,local_40[0],0x53435657,2);
      FUN_00502f5f(local_40[0]);
    }
    break;
  case 0x14:
    piVar4 = piVar10 + 5;
    FUN_00418070(param_1);
    puVar3 = (uint *)*piVar4;
    iVar9 = FUN_005033ce(puVar3,1);
    *piVar4 = iVar9;
    FUN_0050351c(puVar3);
    if (*piVar4 == 0) {
      DAT_0052e600 = -0x6c;
    }
    else {
      FUN_00419066(piVar4,0);
      if (*piVar4 == 0) {
        DAT_0052e600 = -0x6c;
      }
      else {
        FUN_00418f06((int)piVar10);
        FUN_004a76b0(piVar4,CONCAT22(extraout_var_00,(short)param_1[1]));
        FUN_00418dfd((int)piVar10,(short)param_1[1]);
        if (DAT_0052e600 == 0) {
          return;
        }
      }
    }
    sVar6 = DAT_0052e600;
    FUN_004176d1(param_1,0xf);
    DAT_0052e600 = sVar6;
    *(int *)((int)param_1 + 0x1a) = (int)sVar6;
    break;
  case 0x15:
    FUN_0041fab7(param_1);
    break;
  case 0x18:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x40;
    if (((*(byte *)((int)piVar10 + 0xd) & 8) != 0) && ((uint *)piVar10[5] != (uint *)0x0)) {
      iVar9 = FUN_005038a0((uint *)piVar10[5]);
      *(int *)((int)param_1 + 0x1a) = iVar9 + 0x40;
    }
    break;
  case 0x19:
    uVar8 = FUN_00418f8a((short *)(piVar10 + 6));
    *(undefined4 *)((int)param_1 + 0x1a) = uVar8;
    break;
  case 0x1a:
    iVar9 = piVar10[7];
    piVar4 = *(int **)((int)param_1 + 0x16);
    *piVar4 = piVar10[6];
    piVar4[1] = iVar9;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x21:
    piVar10 = *(int **)((int)param_1 + 10);
    iVar9 = *piVar10;
    if (iVar9 == 0x232) {
      *piVar10 = 0x23e;
    }
    FUN_00418954(param_1);
    if (iVar9 == 0x232) {
      *piVar10 = 0x232;
    }
    break;
  case 0x22:
    piVar10 = *(int **)((int)param_1 + 10);
    iVar9 = *piVar10;
    if (iVar9 == 0x232) {
      *piVar10 = 0x23e;
    }
    FUN_00418954(param_1);
    if (iVar9 == 0x232) {
      *piVar10 = 0x232;
    }
    break;
  case 0x25:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar9 = FUN_004190cb(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar9;
    }
    break;
  case 0x2e:
    sVar6 = *(short *)((int)piVar10 + 0x1e);
    sVar1 = *(short *)((int)piVar10 + 0x1a);
    piVar4 = *(int **)((int)param_1 + 10);
    *piVar4 = ((int)(short)piVar10[7] - (int)(short)piVar10[6]) / 2;
    piVar4[1] = ((int)sVar6 - (int)sVar1) / 2;
  }
  return;
}


