
/* ==== FUN_10002d20 @ 10002d20 ==== 
 * signature: undefined4 __fastcall FUN_10002d20(undefined4 * param_1)
 * body: 10002d20-10003085
 */

undefined4 __fastcall FUN_10002d20(undefined4 *param_1)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uint unaff_EBX;
  uint uVar9;
  uint unaff_EBP;
  uint uVar10;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar11;
  short sVar12;
  short sVar13;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int local_58;
  
  uVar3 = FUN_10008e90(param_1[2]);
  FUN_10007cb0(param_1[2],0x100);
  FUN_10007cb0(param_1[2],0x101);
  FUN_10007cb0(param_1[2],0x142);
  FUN_10007cb0(param_1[2],0x143);
  FUN_10007cb0(param_1[2],0x106);
  if (uStack_6c._2_2_ == 3) {
    FUN_10007cb0(param_1[2],0x140);
  }
  iVar4 = FUN_10007cb0(param_1[2],0x115);
  if (iVar4 != 1) {
    uStack_68 = CONCAT22(1,(undefined2)uStack_68);
  }
  piVar2 = (int *)*param_1;
  uVar5 = FUN_10008f90(param_1[2]);
  uVar6 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar5);
  if (uVar6 != 0) {
    pbVar7 = (byte *)(**(code **)(*(int *)*uStack_6c + 0x20))((int *)*uStack_6c,uVar6);
    if ((pbVar7 != (byte *)0x0) && (uVar11 = 0, uStack_68 != 0)) {
      do {
        uVar9 = 0;
        if (uVar6 != 0) {
          do {
            unaff_EBP = unaff_EBP & 0xffff0000;
            if ((short)((uint)unaff_EDI >> 0x10) != 0) {
              do {
                uVar10 = uVar3;
                if (uStack_68 < uVar3 + uVar11) {
                  uVar10 = uStack_68 - uVar11;
                }
                iVar4 = uVar10 - 1;
                iVar8 = FUN_10008430((undefined4 *)unaff_ESI[2],pbVar7,uVar9,uVar11,0,unaff_EBP);
                if (iVar8 < 0) {
                  return 0x800412c3;
                }
                sVar12 = (short)(unaff_EBP >> 0x10);
                sVar13 = (short)((uint)unaff_EDI >> 0x10);
                if ((sVar12 == 2) || (sVar12 == 5)) {
                  if (sVar13 == 3) {
                    FUN_10003150(unaff_ESI,uVar9,uVar10,iVar4,uVar11,unaff_EBX,pbVar7);
                  }
                  else if (sVar13 == 4) {
                    FUN_100031e0(unaff_ESI,uVar9,uVar10,iVar4,uVar11,unaff_EBX,pbVar7);
                  }
                }
                else if (sVar12 == 3) {
                  iVar8 = FUN_10007cb0(unaff_ESI[2],0x102);
                  if (iVar8 != 1) {
                    unaff_EDI = CONCAT22(sVar13,1);
                  }
                  sVar13 = (short)((uint)unaff_EDI >> 0x10);
                  if (sVar13 == 1) {
                    FUN_10003090(unaff_ESI,uVar9,uVar10,iVar4,uVar11,unaff_EBX,pbVar7);
                  }
                  else if (sVar13 == 2) {
                    FUN_100030f0(unaff_ESI,uVar9,uVar10,iVar4,uVar11,unaff_EBX,pbVar7);
                  }
                }
                else if ((sVar12 == 0) || (sVar12 == 1)) {
                  iVar8 = FUN_10007cb0(unaff_ESI[2],0x102);
                  if (iVar8 != 1) {
                    unaff_EDI = CONCAT22(sVar13,1);
                  }
                  sVar13 = (short)((uint)unaff_EDI >> 0x10);
                  if (sVar13 == 1) {
                    FUN_10003290(unaff_ESI,uVar9,uVar10,iVar4,uVar11,unaff_EBX,pbVar7);
                  }
                  else if (sVar13 == 2) {
                    FUN_100032f0(unaff_ESI,uVar9,uVar10,iVar4,uVar11,unaff_EBX,pbVar7,
                                 (short)unaff_EDI);
                  }
                }
                uVar1 = (short)unaff_EBP + 1;
                unaff_EBP = CONCAT22(sVar12,uVar1);
              } while (uVar1 < (ushort)((uint)unaff_EDI >> 0x10));
            }
            uVar9 = uVar9 + local_58;
          } while (uVar9 < uVar6);
        }
        uVar11 = uVar11 + uVar3;
      } while (uVar11 < uStack_68);
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*unaff_ESI + 0x14))((int *)*unaff_ESI,param_1);
    }
    return 0;
  }
  return 0x80040002;
}


