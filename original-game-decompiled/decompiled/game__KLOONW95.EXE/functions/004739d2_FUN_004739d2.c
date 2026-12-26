
/* ==== FUN_004739d2 @ 004739d2 ==== 
 * signature: undefined __stdcall FUN_004739d2(char param_1, int * param_2)
 * body: 004739d2-00473c35
 */

void FUN_004739d2(char param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  short sVar9;
  undefined4 *puVar10;
  
  if (param_1 != '\0') {
    FUN_004fbdbd((undefined4 *)*param_2);
    FUN_0050311c((undefined4 *)(*param_2 + 0x12),s_222244442422442424242444_005290e4,0x4a,0x4a);
  }
  iVar4 = *param_2;
  FUN_0050311c((undefined4 *)(*(int *)(iVar4 + 0x34) + iVar4),&DAT_005290c4,2,
               *(short *)(iVar4 + 0x32) * 2);
  iVar4 = *param_2;
  FUN_0050311c((undefined4 *)(*(int *)(iVar4 + 0x3e) + iVar4),&DAT_005290c4,2,
               *(short *)(iVar4 + 0x3c) * 2);
  iVar4 = *param_2;
  FUN_0050311c((undefined4 *)(*(int *)(iVar4 + 0x44) + iVar4),&DAT_005290c4,2,
               *(short *)(iVar4 + 0x42) * 2);
  iVar4 = *param_2;
  puVar10 = (undefined4 *)(*(int *)(iVar4 + 0x4a) + iVar4);
  if (param_1 != '\0') {
    FUN_0050311c(puVar10,s_22442424244224_005290d4,0x2a,*(short *)(iVar4 + 0x48) * 0x2a);
  }
  sVar9 = 0;
  if (0 < *(short *)(*param_2 + 0x48)) {
    do {
      sVar6 = sVar9 + 1;
      FUN_0050311c((undefined4 *)(*(int *)((int)puVar10 + sVar9 * 0x2a + 0xe) + *param_2),
                   &DAT_005290c4,2,*(short *)((int)puVar10 + sVar9 * 0x2a + 0xc) * 2);
      FUN_0050311c((undefined4 *)(*(int *)((int)puVar10 + sVar9 * 0x2a + 0x14) + *param_2),
                   &DAT_005290c4,2,*(short *)((int)puVar10 + sVar9 * 0x2a + 0x12) * 2);
      FUN_0050311c((undefined4 *)(*(int *)((int)puVar10 + sVar9 * 0x2a + 0x1a) + *param_2),
                   &DAT_005290c4,2,*(short *)((int)puVar10 + sVar9 * 0x2a + 0x18) * 2);
      sVar9 = sVar6;
    } while (sVar6 < *(short *)(*param_2 + 0x48));
  }
  if (param_1 == '\0') {
    FUN_0050311c(puVar10,s_22442424244224_005290d4,0x2a,*(short *)(*param_2 + 0x48) * 0x2a);
  }
  iVar4 = *param_2;
  puVar10 = (undefined4 *)(*(int *)(iVar4 + 0x50) + iVar4);
  iVar7 = *(int *)(iVar4 + 0x58) + iVar4;
  if (param_1 != '\0') {
    FUN_0050311c(puVar10,&DAT_005276fc,8,(int)*(short *)(iVar4 + 0x4e) << 3);
  }
  sVar9 = 0;
  if (0 < *(short *)(*param_2 + 0x4e)) {
    do {
      piVar8 = puVar10 + sVar9 * 2;
      if (*piVar8 == 9) {
        FUN_004724fb((undefined1 *)(piVar8[1] + 4 + iVar7));
      }
      if (*piVar8 == 1) {
        pbVar1 = (byte *)((undefined4 *)(piVar8[1] + iVar7) + 1);
        uVar3 = *(undefined4 *)(piVar8[1] + iVar7);
        uVar2 = FUN_00458950(1,0x18,1);
        if (param_1 == '\0') {
          FUN_004a7730(pbVar1,pbVar1,(short)uVar3);
        }
        else {
          uVar3 = FUN_005030cf(uVar3);
          FUN_004a76e2(pbVar1,pbVar1,(short)uVar3);
        }
        FUN_00458950(1,0x18,uVar2);
      }
      sVar9 = sVar9 + 1;
    } while (sVar9 < *(short *)(*param_2 + 0x4e));
  }
  if (param_1 == '\0') {
    FUN_0050311c(puVar10,&DAT_005276fc,8,(int)*(short *)(*param_2 + 0x4e) << 3);
  }
  uVar2 = 0;
  if (0 < *(int *)(*param_2 + 0x54)) {
    do {
      piVar8 = (int *)(iVar7 + uVar2);
      if (param_1 == '\0') {
        iVar4 = *piVar8;
        iVar5 = FUN_005030cf(iVar4);
        *piVar8 = iVar5;
      }
      else {
        iVar4 = FUN_005030cf(*piVar8);
        *piVar8 = iVar4;
      }
      uVar2 = iVar4 + 4 + uVar2;
      if ((uVar2 & 1) != 0) {
        uVar2 = uVar2 + 1;
      }
    } while ((int)uVar2 < *(int *)(*param_2 + 0x54));
  }
  if (param_1 == '\0') {
    FUN_004fbdbd((undefined4 *)*param_2);
    FUN_0050311c((undefined4 *)(*param_2 + 0x12),s_222244442422442424242444_005290e4,0x4a,0x4a);
  }
  return;
}


