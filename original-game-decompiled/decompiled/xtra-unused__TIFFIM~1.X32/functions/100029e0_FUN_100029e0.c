
/* ==== FUN_100029e0 @ 100029e0 ==== 
 * signature: undefined4 __fastcall FUN_100029e0(undefined4 * param_1)
 * body: 100029e0-10002d16
 */

undefined4 __fastcall FUN_100029e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_EBP;
  int iVar8;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar9;
  short sVar10;
  short sStack_78;
  short sStack_76;
  undefined4 *puStack_6c;
  uint local_68;
  uint uStack_60;
  uint local_58;
  
  sStack_78 = (short)unaff_EDI;
  sStack_76 = (short)((uint)unaff_EDI >> 0x10);
  FUN_10008e90(param_1[2]);
  FUN_10007cb0(param_1[2],0x100);
  FUN_10007cb0(param_1[2],0x101);
  FUN_10007cb0(param_1[2],0x142);
  FUN_10007cb0(param_1[2],0x143);
  FUN_10007cb0(param_1[2],0x106);
  if ((short)local_68 == 3) {
    FUN_10007cb0(param_1[2],0x140);
  }
  if ((short)local_68 == 2) {
    FUN_10007cb0(param_1[2],0x115);
  }
  piVar2 = (int *)*param_1;
  uVar3 = FUN_10008f90(param_1[2]);
  iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar3);
  if (iVar4 != 0) {
    pbVar5 = (byte *)(**(code **)(*(int *)*puStack_6c + 0x20))((int *)*puStack_6c,iVar4);
    if ((pbVar5 != (byte *)0x0) && (uVar9 = 0, local_68 != 0)) {
      do {
        uVar7 = 0;
        if (local_58 != 0) {
          do {
            iVar8 = iVar4;
            if (local_68 < iVar4 + uVar9) {
              iVar8 = local_68 - uVar9;
            }
            iVar1 = iVar8 + -1;
            iVar6 = FUN_10008430((undefined4 *)unaff_ESI[2],pbVar5,uVar7,uVar9,0,0);
            if (iVar6 < 0) {
              return 0x800412c3;
            }
            sVar10 = (short)((uint)unaff_EBP >> 0x10);
            if ((sStack_78 == 2) || (sStack_78 == 5)) {
              if (sVar10 == 3) {
                FUN_10003150(unaff_ESI,uVar7,iVar8,iVar1,uVar9,(int)puStack_6c,pbVar5);
              }
              else if (sVar10 == 4) {
                FUN_100031e0(unaff_ESI,uVar7,iVar8,iVar1,uVar9,(int)puStack_6c,pbVar5);
              }
            }
            else if (sStack_78 == 3) {
              iVar6 = FUN_10007cb0(unaff_ESI[2],0x102);
              if (iVar6 != 1) {
                sStack_76 = 1;
              }
              if (sVar10 == 1) {
                FUN_10003090(unaff_ESI,uVar7,iVar8,iVar1,uVar9,uStack_60,pbVar5);
              }
              else if (sVar10 == 2) {
                FUN_100030f0(unaff_ESI,uVar7,iVar8,iVar1,uVar9,uStack_60,pbVar5);
              }
            }
            else if ((sStack_78 == 0) || (sStack_78 == 1)) {
              iVar6 = FUN_10007cb0(unaff_ESI[2],0x102);
              if (iVar6 != 1) {
                sStack_76 = 1;
              }
              if (sVar10 == 1) {
                FUN_10003290(unaff_ESI,uVar7,iVar8,iVar1,uVar9,uStack_60,pbVar5);
              }
              else if (sVar10 == 2) {
                FUN_100032f0(unaff_ESI,uVar7,iVar8,iVar1,uVar9,(int)puStack_6c,pbVar5,sStack_76);
              }
            }
            uVar7 = uVar7 + (int)puStack_6c;
          } while (uVar7 < local_58);
        }
        uVar9 = uVar9 + iVar4;
      } while (uVar9 < local_68);
    }
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*unaff_ESI + 0x14))((int *)*unaff_ESI,param_1);
    }
    return 0;
  }
  return 0x80040002;
}


