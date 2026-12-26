
/* ==== FUN_10003458 @ 10003458 ==== 
 * signature: undefined4 __stdcall FUN_10003458(void)
 * body: 10003458-10003a52
 */

undefined4 FUN_10003458(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar10;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined1 *)(unaff_EBP + -0x2d) = 0;
  *(undefined1 *)(unaff_EBP + -0x29) = 0;
  *(undefined1 *)(unaff_EBP + -0x71) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  piVar4 = *(int **)(unaff_EBP + 0x10);
  *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x5c) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x54) = 0;
  while (((*(char *)(unaff_EBP + -0x29) == '\0' || (*(char *)(unaff_EBP + -0x2d) == '\0')) ||
         (*(char *)(unaff_EBP + -0x71) == '\0'))) {
    *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0x54);
    iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x24))
                      (*(undefined4 *)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x38));
    if (iVar8 != 0) goto LAB_10003a1d;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x50,4,unaff_EBP + -0x90);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x88) = *(undefined4 *)(unaff_EBP + -0x50);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x50);
        *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
        *(uint *)(unaff_EBP + -0x88) =
             (*(uint *)(unaff_EBP + -0x50) & 0xff00 | *(int *)(unaff_EBP + -0x50) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x50) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x88);
    }
    if (iVar8 != 0) goto LAB_10003a1d;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x4c,4,unaff_EBP + -0x94);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(unaff_EBP + -0x4c);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x4c);
        *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
        *(uint *)(unaff_EBP + -0x84) =
             (*(uint *)(unaff_EBP + -0x4c) & 0xff00 | *(int *)(unaff_EBP + -0x4c) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x4c) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x84);
    }
    if ((iVar8 != 0) ||
       (iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x38), iVar8 != 0))
    goto LAB_10003a1d;
    iVar8 = *(int *)(unaff_EBP + -0x58);
    if (iVar8 == 0x20746d66) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x12,2,unaff_EBP + -0x98);
      if (iVar8 != 0) goto LAB_10003a1d;
      uVar9 = *(undefined2 *)(unaff_EBP + -0x12);
      if (*(char *)(unaff_EBP + -0x1c) != '\0') {
        uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x11));
      }
      *(undefined2 *)(unaff_EBP + -0x70) = uVar9;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x10,2,unaff_EBP + -0x9c);
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x10);
      }
      else {
        uVar9 = CONCAT11(*(undefined1 *)(unaff_EBP + -0x10),*(undefined1 *)(unaff_EBP + -0xf));
      }
      *(undefined2 *)(unaff_EBP + -0x6e) = uVar9;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x48,4,unaff_EBP + -0xa0);
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x48);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x48);
        *(uint *)(unaff_EBP + -0x30) = *(uint *)(unaff_EBP + -0x30) >> 0x10;
        *(uint *)(unaff_EBP + -0x6c) =
             (*(uint *)(unaff_EBP + -0x48) & 0xff00 | *(int *)(unaff_EBP + -0x48) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x48) & 0xff0000 | *(uint *)(unaff_EBP + -0x30)) >> 8;
      }
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x44,4,unaff_EBP + -0xa4);
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(char *)(unaff_EBP + -0x1c) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x44);
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x44);
        *(uint *)(unaff_EBP + -0x30) = *(uint *)(unaff_EBP + -0x30) >> 0x10;
        *(uint *)(unaff_EBP + -0x68) =
             (*(uint *)(unaff_EBP + -0x44) & 0xff00 | *(int *)(unaff_EBP + -0x44) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x44) & 0xff0000 | *(uint *)(unaff_EBP + -0x30)) >> 8;
      }
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x14,2,unaff_EBP + -0xa8);
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0xe,2,unaff_EBP + -0xac
                            ), iVar8 != 0)) goto LAB_10003a1d;
      uVar9 = *(undefined2 *)(unaff_EBP + -0xe);
      if (*(char *)(unaff_EBP + -0x1c) != '\0') {
        uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0xd));
      }
      *(undefined2 *)(unaff_EBP + -0x62) = uVar9;
      if ((0x10 < *(int *)(unaff_EBP + -0x54)) &&
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x16,2,
                             unaff_EBP + -0xb0), iVar8 != 0)) goto LAB_10003a1d;
      *(undefined1 *)(unaff_EBP + -0x2d) = 1;
    }
    else if (iVar8 == 0x46464952) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x40,4,unaff_EBP + -0xb4);
      if (iVar8 == 0) {
        if (*(char *)(unaff_EBP + -0x1c) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x40);
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
          *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
          *(uint *)(unaff_EBP + -0x80) =
               (*(uint *)(unaff_EBP + -0x40) & 0xff00 | *(int *)(unaff_EBP + -0x40) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x40) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
        }
        *(undefined4 *)(unaff_EBP + -0x8c) = *(undefined4 *)(unaff_EBP + -0x80);
      }
      if (iVar8 != 0) goto LAB_10003a1d;
      if (*(int *)(unaff_EBP + -0x8c) == 0x45564157) {
        *(undefined1 *)(unaff_EBP + -0x71) = 1;
      }
      *(undefined4 *)(unaff_EBP + -0x54) = 4;
    }
    else if (iVar8 == 0x61746164) {
      iVar8 = *(int *)(unaff_EBP + -0x54);
      *piVar4 = *(int *)(unaff_EBP + -0x38);
      piVar4[1] = iVar8;
      *(undefined1 *)(unaff_EBP + -0x29) = 1;
    }
    else if (iVar8 == 0x74636166) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x20) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x20),unaff_EBP + -0x3c,4,unaff_EBP + -0xb8);
      if (iVar8 == 0) {
        if (*(char *)(unaff_EBP + -0x1c) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x7c) = *(undefined4 *)(unaff_EBP + -0x3c);
        }
        else {
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x3c);
          *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) >> 0x10;
          *(uint *)(unaff_EBP + -0x7c) =
               (*(uint *)(unaff_EBP + -0x3c) & 0xff00 | *(int *)(unaff_EBP + -0x3c) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x3c) & 0xff0000 | *(uint *)(unaff_EBP + -0x28)) >> 8;
        }
        *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x7c);
      }
      if (iVar8 != 0) goto LAB_10003a1d;
    }
    if ((*(byte *)(unaff_EBP + -0x54) & 1) != 0) {
      *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 1;
    }
  }
  uVar1 = *(ushort *)(unaff_EBP + -0x62);
  uVar2 = *(ushort *)(unaff_EBP + -0x6e);
  piVar6 = piVar4 + 10;
  iVar8 = piVar4[1];
  piVar4[0x11] = (uint)uVar1;
  piVar4[0x13] = (uint)uVar2;
  *(double *)(unaff_EBP + -0x78) = (double)piVar4[0x11] * 0.125;
  *(uint *)(unaff_EBP + -0x2c) = (uint)*(ushort *)(unaff_EBP + -0x6e) * (uint)uVar1;
  lVar10 = __ftol();
  iVar5 = *(int *)(unaff_EBP + -0x5c);
  *piVar6 = (int)lVar10;
  if (0 < iVar5) {
    *piVar6 = *(int *)(unaff_EBP + -0x5c);
  }
  piVar4[3] = 0;
  piVar4[5] = 0;
  piVar4[4] = 0;
  iVar5 = *(int *)(unaff_EBP + -0x6c);
  piVar4[2] = *piVar4;
  piVar4[9] = *piVar6;
  piVar4[8] = *piVar4 + iVar8;
  iVar8 = *(int *)(unaff_EBP + -0x68);
  piVar4[0xb] = iVar5;
  piVar4[0xc] = iVar8;
  piVar4[7] = 0;
  piVar4[6] = 0;
  piVar4[0xd] = 0;
  piVar4[0xe] = 0;
  piVar4[0xf] = 0;
  piVar4[0x10] = 0;
  lVar10 = __ftol();
  uVar1 = *(ushort *)(unaff_EBP + -0x6e);
  piVar4[0x12] = (int)lVar10;
  *(uint *)(unaff_EBP + -0x2c) = (uint)uVar1;
  lVar10 = __ftol();
  piVar4[0x14] = (int)lVar10;
  piVar4[0x15] = 0x6a5293a2;
  piVar4[0x16] = 0x11d00810;
  piVar4[0x17] = 0x5008ab2;
  piVar4[0x18] = 0x1058e802;
  sVar3 = *(short *)(unaff_EBP + -0x70);
  if (sVar3 == 1) {
    piVar4[0xd] = 0;
    piVar4[0xe] = 0;
    piVar4[0xf] = 0;
    piVar4[0x10] = 0;
    goto LAB_10003a20;
  }
  piVar6 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8);
  iVar8 = (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_10017428,&DAT_10017438,unaff_EBP + -0x34);
  if ((iVar8 == 0) &&
     (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x18))
                        (*(undefined4 *)(unaff_EBP + -0x34),0,sVar3,piVar4,piVar4 + 0xd), iVar8 == 0
     )) goto LAB_10003a20;
LAB_10003a1d:
  *(int *)(unaff_EBP + -0x24) = iVar8;
LAB_10003a20:
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x34) + 8))(*(undefined4 *)(unaff_EBP + -0x34));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10003a5d();
  uVar7 = *(undefined4 *)(unaff_EBP + -0x24);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar7;
}


