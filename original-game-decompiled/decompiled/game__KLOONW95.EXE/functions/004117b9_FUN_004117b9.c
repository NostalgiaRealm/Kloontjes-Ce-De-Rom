
/* ==== FUN_004117b9 @ 004117b9 ==== 
 * signature: undefined __stdcall FUN_004117b9(int * param_1)
 * body: 004117b9-00411c97
 */

void FUN_004117b9(int *param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  short sVar6;
  size_t sVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54 [7];
  undefined1 local_38 [32];
  int *local_18;
  uint *local_14;
  short local_c;
  undefined1 uStack_a;
  uint uStack_9;
  undefined1 uStack_5;
  
  local_18 = (int *)*param_1;
  switch((short)param_1[2]) {
  case 0:
    iVar12 = FUN_00422374(*(int *)((int)param_1 + 10));
    sVar7 = *(size_t *)((int)param_1 + 0x16);
    if (0x1c < (int)sVar7) {
      sVar7 = 0x1c;
    }
    DAT_0052e600 = FUN_00422120(*(int **)((int)param_1 + 10),local_18 + 7,sVar7);
    FUN_004114eb((int)local_18);
    if (iVar12 < 0x4b4) {
      if (iVar12 < 0x4b1) {
        piVar8 = local_18 + 0xd;
        iVar12 = *piVar8;
        *(short *)((int)local_18 + 0x36) = (short)iVar12;
        *(short *)piVar8 = -1;
        if (0 < (short)iVar12) {
          *(short *)piVar8 = 1;
        }
      }
      FUN_00417270(DAT_0052d490,param_1[1],local_18[0xd]);
    }
    if (*(short *)((int)local_18 + 0x36) < 1) {
      *(undefined2 *)(local_18 + 0xd) = 0xffff;
    }
    break;
  case 1:
    FUN_00410bac(param_1);
    if ((short)local_18[7] < 0) {
      *(undefined4 *)((int)param_1 + 0x1a) = 0x1c;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x1a) = 0x16;
    }
    break;
  case 2:
    local_c = 0x1c;
    if (-1 < (short)local_18[7]) {
      local_c = 0x16;
    }
    uStack_a = 0;
    uStack_9 = (uint)uStack_9._1_3_ << 8;
    piVar8 = local_18;
    piVar9 = local_54;
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    FUN_004114eb((int)local_54);
    DAT_0052e600 = FUN_00421cfa(*(int **)((int)param_1 + 10),local_38,
                                CONCAT13((undefined1)uStack_9,CONCAT12(uStack_a,local_c)));
    break;
  case 3:
    FUN_004113fb(param_1,*(int **)((int)param_1 + 10));
    break;
  case 4:
    FUN_00410e26(param_1,*(int **)((int)param_1 + 10));
    FUN_004176d1(param_1,7);
    break;
  default:
    FUN_00418954(param_1);
    break;
  case 8:
    cVar4 = FUN_00414b16(local_18);
    if (cVar4 == '\0') {
      FUN_00418954(param_1);
    }
    else {
      FUN_00411722(param_1);
    }
    break;
  case 9:
    cVar4 = FUN_00414b16(local_18);
    if (cVar4 == '\0') {
      FUN_00418954(param_1);
    }
    else if ((*(byte *)(local_18 + 3) & 4) != 0) {
      FUN_00401d35(param_1);
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_0041fab7(param_1);
    break;
  case 0xd:
    piVar8 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar8 = 0x42495444;
    sVar6 = 1;
    if (*(int *)((int)param_1 + 0x16) == 0) {
      *(undefined4 *)(*piVar8 + 4) = 0x6564694d;
      sVar6 = 2;
    }
    *(undefined4 *)(*piVar8 + sVar6 * 4) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x50494354;
    break;
  case 0x10:
    FUN_00418954(param_1);
    FUN_00401102((int)local_18);
    if ((short)local_18[7] < 0) {
      FUN_00434ed7(local_18 + 6);
    }
    break;
  case 0x11:
    FUN_00418056(param_1);
    FUN_0041155f(param_1);
    break;
  case 0x12:
    FUN_00418954(param_1);
    if (*(int *)((int)param_1 + 0x1a) == 0) {
      pbVar1 = (byte *)((int)local_18 + 0xf);
      local_18[4] = 0;
      FUN_00434e2c(pbVar1,1,'\0');
      FUN_00434e2c(pbVar1,2,'\0');
      if (((short)local_18[7] < 0) && (sVar6 = FUN_005036c7(local_18 + 6), sVar6 != 0)) {
        FUN_00434ed7(local_18 + 5);
        FUN_00415b80(param_1[1],(void *)*param_1);
        *(int *)((int)param_1 + 0x1a) = (int)sVar6;
      }
    }
    break;
  case 0x13:
    uStack_5 = 0;
    uStack_9 = (uint)*(byte *)((int)param_1 + 10);
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    piVar8 = (int *)FUN_00434f1c(param_1[1]);
    iVar12 = FUN_00503542(*piVar8);
    bVar5 = FUN_00435758(iVar12);
    if (bVar5) {
      if ((short)piVar8[2] < 0) {
        iVar12 = FUN_0041724b(DAT_0052d490,param_1[1]);
        piVar9 = FUN_004b835e(iVar12,(ushort)*(byte *)((int)local_18 + 0x33));
        uStack_9._1_3_ = (uint3)piVar9;
        uStack_5 = (undefined1)((uint)piVar9 >> 0x18);
        if (piVar9 != (int *)0x0) {
          local_5c = *(undefined4 *)(*(int *)local_18[6] + 0x2a);
          *(undefined4 *)(*(int *)local_18[6] + 0x2a) = piVar9;
        }
      }
      local_14 = (uint *)FUN_0050350c(0x12);
      if (local_14 != (uint *)0x0) {
        piVar9 = (int *)*local_14;
        *piVar9 = *piVar8;
        piVar9[1] = piVar8[1];
        piVar9[2] = piVar8[2];
        piVar9[3] = piVar8[3];
        *(short *)(piVar9 + 4) = (short)piVar8[4];
        *(uint **)((int)param_1 + 10) = local_14;
        FUN_00434f7d(param_1[1],'\0');
        FUN_00417e57(param_1,*(uint **)((int)param_1 + 10),0x42495444,1);
        FUN_0050351c(local_14);
      }
      if (CONCAT13(uStack_5,uStack_9._1_3_) != 0) {
        *(undefined4 *)(*(int *)local_18[6] + 0x2a) = local_5c;
      }
      if (*(int *)((int)param_1 + 0x1a) == 0) {
        FUN_00434e2c((byte *)((int)local_18 + 0xf),0,'\0');
        local_58 = *(undefined4 *)((int)local_18 + 0x2e);
        uVar10 = FUN_004e82e4(4,0x52475054,&local_58);
        DAT_0052e600 = (short)uVar10;
      }
    }
    break;
  case 0x14:
    FUN_00418070(param_1);
    FUN_0041155f(param_1);
    break;
  case 0x18:
    iVar12 = FUN_004ac8ab((short *)((int)local_18 + 0x1e),*(ushort *)(local_18 + 7));
    *(int *)((int)param_1 + 0x1a) = iVar12;
    break;
  case 0x1a:
    puVar2 = *(undefined4 **)((int)param_1 + 0x16);
    uVar11 = *(undefined4 *)((int)local_18 + 0x22);
    *puVar2 = *(undefined4 *)((int)local_18 + 0x1e);
    puVar2[1] = uVar11;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x21:
    piVar8 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar12 = FUN_00411d30(param_1[1],piVar8);
      *(int *)((int)param_1 + 0x1a) = iVar12;
    }
    break;
  case 0x22:
    piVar8 = *(int **)((int)param_1 + 10);
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar11 = FUN_00411ea4(param_1[1],piVar8);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar11;
    }
    break;
  case 0x23:
    FUN_00418954(param_1);
    break;
  case 0x24:
    FUN_00418954(param_1);
    break;
  case 0x25:
    FUN_00418954(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82a)) {
      iVar12 = FUN_00411f9b(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar12;
    }
    break;
  case 0x2e:
    iVar12 = local_18[0xc];
    iVar3 = local_18[8];
    piVar8 = *(int **)((int)param_1 + 10);
    *piVar8 = (int)*(short *)((int)local_18 + 0x2e) - (int)*(short *)((int)local_18 + 0x1e);
    piVar8[1] = (int)(short)iVar12 - (int)(short)iVar3;
    break;
  case 0x2f:
    local_c = *(short *)((int)local_18 + 0x1e) + **(short **)((int)param_1 + 10);
    sVar6 = (short)*(undefined4 *)(*(short **)((int)param_1 + 10) + 2) + (short)local_18[8];
    uStack_a = (undefined1)sVar6;
    uStack_9._0_1_ = (undefined1)((ushort)sVar6 >> 8);
    *(uint *)((int)local_18 + 0x2e) = CONCAT13((undefined1)uStack_9,CONCAT12(uStack_a,local_c));
    FUN_00434e2c((byte *)(*param_1 + 0xf),0,'\0');
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


