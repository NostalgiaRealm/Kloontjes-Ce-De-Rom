
/* ==== FUN_100042b0 @ 100042b0 ==== 
 * signature: int __fastcall FUN_100042b0(undefined4 * param_1)
 * body: 100042b0-10004505
 */

int __fastcall FUN_100042b0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *unaff_EBX;
  undefined2 *unaff_ESI;
  short sVar4;
  ushort uVar5;
  undefined4 *unaff_EDI;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puStack_8;
  
  piVar8 = (int *)*param_1;
  iVar2 = (**(code **)(*piVar8 + 0x24))(piVar8,0);
  if ((iVar2 == 0) &&
     (iVar2 = (**(code **)(*(int *)*param_1 + 0x14))
                        ((int *)*param_1,param_1 + 5,0x200,&stack0xfffffff0), iVar2 == 0)) {
    if (piVar8 == (int *)0x200) {
      if (*(int *)((int)param_1 + 0x26) == 100) {
        unaff_EDI[8] = 0;
        unaff_EDI[9] = 0x100;
        puVar6 = unaff_EDI + 10;
        for (iVar2 = 0x200; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar2 = *(int *)((int)param_1 + 0x3e);
        if (iVar2 == 0) {
          if (*(int *)((int)param_1 + 0x3a) < 4) {
            *unaff_ESI = 1;
            *unaff_EBX = 0;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
          else {
            *unaff_ESI = 2;
            unaff_EBX[1] = 0;
            *unaff_EBX = 1;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
        }
        else if (iVar2 == 1) {
          *unaff_EBX = 4;
          if (*(int *)((int)param_1 + 0x3a) < 5) {
            *unaff_ESI = 2;
            unaff_EBX[1] = 0;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
          else {
            *unaff_ESI = 3;
            unaff_EBX[1] = 1;
            unaff_EBX[2] = 0;
            *(undefined2 *)(unaff_EDI + 7) = 0;
          }
        }
        else {
          if (iVar2 != 2) {
            return -0x7ffbed3d;
          }
          if (*(int *)((int)param_1 + 0x3a) < 2) {
            *unaff_ESI = 2;
            unaff_EBX[1] = 0;
            *unaff_EBX = 2;
          }
          else {
            *unaff_ESI = 4;
            unaff_EBX[1] = 2;
            unaff_EBX[2] = 0;
            unaff_EBX[3] = 1;
            *unaff_EBX = 3;
          }
          sVar4 = 0;
          unaff_EDI[8] = 0x100;
          *(undefined2 *)(unaff_EDI + 7) = 0;
          uVar5 = 0;
          do {
            uVar3 = uVar5 + 1;
            *(short *)((int)unaff_EDI + (uint)uVar5 * 8 + 0x2a) = sVar4;
            *(short *)(unaff_EDI + (uint)uVar5 * 2 + 0xb) = sVar4;
            *(short *)((int)unaff_EDI + (uint)uVar5 * 8 + 0x2e) = sVar4;
            sVar4 = sVar4 + 0x101;
            uVar5 = uVar3;
          } while (uVar3 < 0x100);
        }
        uVar1 = *(undefined4 *)((int)param_1 + 0x3a);
        *(undefined2 *)((int)unaff_EDI + 0x1a) = 8;
        *(short *)(unaff_EDI + 6) = (short)uVar1;
        unaff_EDI[5] = *unaff_EBX;
        unaff_EDI[1] = *(undefined4 *)((int)param_1 + 0x2a);
        *unaff_EDI = *(undefined4 *)((int)param_1 + 0x2e);
        if (*(int *)((int)param_1 + 0x32) == 0) {
          iVar2 = *(int *)((int)param_1 + 0x36) / 1000;
        }
        else {
          if (*(int *)((int)param_1 + 0x32) != 1) {
            return -0x7ffbed3d;
          }
          iVar2 = ((*(int *)((int)param_1 + 0x36) / 1000) * 0xfe) / 100;
        }
        unaff_EDI[3] = iVar2;
        unaff_EDI[2] = iVar2;
        unaff_EDI[4] = *(int *)((int)param_1 + 0x2a) * *(int *)((int)param_1 + 0x3a);
        puVar6 = puStack_8;
        for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        uVar7 = 0;
        *puStack_8 = 7;
        do {
          iVar2 = FUN_100010a0((int)(param_1 + 5),uVar7,puStack_8 + uVar7 * 2 + 1);
          if (iVar2 != 0) {
            return iVar2;
          }
          uVar5 = (short)uVar7 + 1;
          uVar7 = (uint)uVar5;
          iVar2 = 0;
        } while (uVar5 < 7);
      }
      else {
        iVar2 = -0x7ffbed3d;
      }
    }
    else {
      iVar2 = -0x7ffbfffe;
    }
  }
  return iVar2;
}


