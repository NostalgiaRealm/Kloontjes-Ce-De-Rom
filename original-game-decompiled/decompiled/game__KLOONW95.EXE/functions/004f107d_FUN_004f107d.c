
/* ==== FUN_004f107d @ 004f107d ==== 
 * signature: undefined __stdcall FUN_004f107d(int * param_1, short param_2, short param_3, int param_4)
 * body: 004f107d-004f135c
 */

void FUN_004f107d(int *param_1,short param_2,short param_3,int param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  short sVar13;
  int iVar14;
  short sVar15;
  undefined2 local_12;
  undefined2 uStack_10;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  iVar3 = *param_1;
  sVar13 = param_3;
  if (param_2 <= param_3) {
    sVar13 = param_2;
  }
  if (param_3 <= param_2) {
    param_3 = param_2;
  }
  uStack_6 = (undefined1)param_3;
  uStack_5 = (undefined1)((ushort)param_3 >> 8);
  sVar1 = *(short *)(iVar3 + 0x3c);
  if (sVar1 != 0) {
    if (param_4 != 0) {
      bVar5 = FUN_004a82a9(*(int *)(iVar3 + 0x3e));
      iVar4 = **(int **)(iVar3 + 0x3e);
      uVar8 = (uint)*(int **)(iVar3 + 0x3e) & 0xffff0000;
      if (DAT_00528a6c != 0) {
        uVar8 = FUN_0046b1c5(param_1,sVar13);
      }
      uVar8 = FUN_004ef330(iVar4,sVar13,uVar8,0);
      uVar6 = (ushort)uVar8;
      if (DAT_00528a6c == 0) {
        uVar10 = (int)sVar13 - 1;
        if ((int)uVar10 < 1) {
          uVar10 = 0;
        }
      }
      else {
        uVar7 = FUN_0046b336(param_1,sVar13);
        uVar8 = CONCAT22(extraout_var,uVar7);
        uVar10 = (uint)uVar7;
      }
      uVar8 = uVar8 & 0xffff0000;
      sVar13 = (short)uVar10;
      if (DAT_00528a6c != 0) {
        uVar8 = FUN_0046b1c5(param_1,sVar13);
      }
      if (0 < sVar13) {
        do {
          sVar15 = (short)uVar10;
          uVar8 = FUN_004ef330(iVar4,sVar15,uVar8,uVar6);
          if ((short)uVar8 == 0) break;
          if (DAT_00528a6c == 0) {
            uVar10 = (int)sVar15 - 1;
            if ((int)uVar10 < 1) {
              uVar10 = 0;
            }
          }
          else {
            uVar7 = FUN_0046b336(param_1,sVar15);
            uVar8 = CONCAT22(extraout_var_00,uVar7);
            uVar10 = (uint)uVar7;
          }
          uVar8 = uVar8 & 0xffff0000;
          sVar15 = (short)uVar10;
          if (DAT_00528a6c != 0) {
            uVar8 = FUN_0046b1c5(param_1,sVar15);
          }
        } while (0 < sVar15);
        sVar13 = sVar15;
        if (0 < sVar15) {
          if (DAT_00528a6c == 0) {
            sVar13 = *(short *)(*param_1 + 0x3c);
            if (sVar15 + 1 <= (int)sVar13) {
              sVar13 = (short)(sVar15 + 1);
            }
          }
          else {
            iVar9 = FUN_0046b3bf(param_1,sVar15);
            sVar13 = (short)iVar9;
          }
        }
      }
      if (param_3 < sVar1) {
        if (DAT_00528a6c == 0) {
          local_12 = 0;
        }
        else {
          local_12 = FUN_0046b1c5(param_1,param_3);
        }
        uVar8 = FUN_004ef330(iVar4,param_3,CONCAT22(uStack_10,local_12),0);
        while ((param_3 < sVar1 &&
               (uVar10 = FUN_004ef330(iVar4,CONCAT11(uStack_5,uStack_6),CONCAT22(uStack_10,local_12)
                                      ,(ushort)uVar8), (short)uVar10 != 0))) {
          if (DAT_00528a6c == 0) {
            iVar14 = CONCAT11(uStack_5,uStack_6) + 1;
            iVar9 = (int)*(short *)(*param_1 + 0x3c);
            if (iVar14 <= *(short *)(*param_1 + 0x3c)) {
              iVar9 = iVar14;
            }
          }
          else {
            iVar9 = FUN_0046b3bf(param_1,CONCAT11(uStack_5,uStack_6));
          }
          param_3 = (short)iVar9;
          uStack_6 = (undefined1)iVar9;
          uStack_5 = (undefined1)((uint)iVar9 >> 8);
          if (DAT_00528a6c != 0) {
            FUN_0046b1c5(param_1,param_3);
          }
        }
      }
      FUN_004a82d5(*(int *)(iVar3 + 0x3e),bVar5);
    }
    if ((*(short *)(iVar3 + 0x20) == *(short *)(iVar3 + 0x22)) ||
       (CONCAT11(uStack_5,uStack_6) == sVar13)) {
      FUN_004f0773(param_1,0,FUN_004d6db5);
      *(short *)(iVar3 + 0x20) = sVar13;
      *(ushort *)(iVar3 + 0x22) = CONCAT11(uStack_5,uStack_6);
      FUN_004f0773(param_1,1,FUN_004d6db5);
    }
    else {
      puVar11 = (uint *)FUN_004d7612();
      if (puVar11 != (uint *)0x0) {
        puVar12 = (uint *)FUN_004d7612();
        if (puVar12 == (uint *)0x0) {
          FUN_004d7559(puVar11);
        }
        else {
          uVar2 = *(undefined2 *)(iVar3 + 0x38);
          *(undefined2 *)(iVar3 + 0x38) = 1;
          FUN_004d7670();
          FUN_004f0773(param_1,0,FUN_004d6d2b);
          FUN_004d7138((int *)puVar12);
          *(undefined2 *)(iVar3 + 0x38) = 1;
          *(short *)(iVar3 + 0x20) = sVar13;
          *(ushort *)(iVar3 + 0x22) = CONCAT11(uStack_5,uStack_6);
          FUN_004d7670();
          FUN_004f0773(param_1,0,FUN_004d6d2b);
          FUN_004d7138((int *)puVar11);
          *(undefined2 *)(iVar3 + 0x38) = uVar2;
          FUN_004d776b((int *)puVar11,(int *)puVar12,(int *)puVar11);
          FUN_004d7ce8((int *)puVar11);
          FUN_004d7559(puVar12);
          FUN_004d7559(puVar11);
        }
      }
    }
  }
  return;
}


