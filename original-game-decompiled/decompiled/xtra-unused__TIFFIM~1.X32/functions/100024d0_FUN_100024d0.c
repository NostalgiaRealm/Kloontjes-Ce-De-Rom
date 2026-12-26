
/* ==== FUN_100024d0 @ 100024d0 ==== 
 * signature: undefined4 __fastcall FUN_100024d0(undefined4 * param_1)
 * body: 100024d0-100027ec
 */

/* WARNING: Removing unreachable block (ram,0x100025f5) */

undefined4 __fastcall FUN_100024d0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  short sVar7;
  short sVar8;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_5c;
  undefined4 uStack_58;
  
  FUN_10008c30(param_1[2]);
  FUN_10007cb0(param_1[2],0x101);
  FUN_10007cb0(param_1[2],0x100);
  FUN_10007cb0(param_1[2],0x116);
  FUN_10007cb0(param_1[2],0x106);
  iVar2 = FUN_10007cb0(param_1[2],0x115);
  if (iVar2 != 1) {
    uStack_64 = CONCAT22(1,(undefined2)uStack_64);
  }
  if (uStack_68._2_2_ == 3) {
    FUN_10007cb0(param_1[2],0x140);
  }
  piVar1 = (int *)*param_1;
  uVar3 = FUN_10008bd0(param_1[2]);
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,uVar3);
  if (iVar2 != 0) {
    pbVar4 = (byte *)(**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,iVar2);
    if (pbVar4 != (byte *)0x0) {
      uStack_68 = 0;
      do {
        iVar2 = unaff_ESI + -1;
        uVar5 = FUN_10008a90((undefined4 *)param_1[2],uStack_68,0);
        iVar6 = FUN_100080e0((undefined4 *)param_1[2],uVar5,pbVar4,unaff_ESI * uStack_64);
        if (iVar6 < 0) {
          return 0x800412c3;
        }
        sVar7 = (short)((uint)unaff_EBP >> 0x10);
        sVar8 = (short)((uint)unaff_EDI >> 0x10);
        if (sVar7 == 3) {
          iVar6 = FUN_10007cb0(param_1[2],0x102);
          if (iVar6 != 1) {
            unaff_EDI = CONCAT22(sVar8,1);
          }
          sVar7 = (short)((uint)unaff_EDI >> 0x10);
          if (sVar7 == 1) {
            FUN_10003090(param_1,0,unaff_ESI,iVar2,uVar5 * unaff_ESI,uStack_64,pbVar4);
          }
          else if (sVar7 == 2) {
            FUN_100030f0(param_1,0,unaff_ESI,iVar2,uVar5 * unaff_ESI,uStack_64,pbVar4);
          }
        }
        else if ((sVar7 == 2) || (sVar7 == 5)) {
          if (sVar8 == 3) {
            FUN_10003150(param_1,0,unaff_ESI,iVar2,uVar5 * unaff_ESI,iStack_5c,pbVar4);
          }
          else if (sVar8 == 4) {
            FUN_100031e0(param_1,0,unaff_ESI,iVar2,uVar5 * unaff_ESI,iStack_5c,pbVar4);
          }
        }
        else if ((sVar7 == 0) || (sVar7 == 1)) {
          iVar6 = FUN_10007cb0(param_1[2],0x102);
          if (iVar6 != 1) {
            unaff_EDI = CONCAT22(sVar8,1);
          }
          sVar7 = (short)((uint)unaff_EDI >> 0x10);
          if (sVar7 == 1) {
            FUN_10003290(param_1,0,unaff_ESI,iVar2,uVar5 * unaff_ESI,uStack_64,pbVar4);
          }
          else if (sVar7 == 2) {
            FUN_100032f0(param_1,0,unaff_ESI,iVar2,uVar5 * unaff_ESI,iStack_5c,pbVar4,
                         (short)unaff_EDI);
          }
        }
        uStack_68 = uStack_68 + unaff_ESI;
      } while (uStack_68 != 0xffffffff);
      (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,uStack_58);
    }
    return 0;
  }
  return 0x80040002;
}


