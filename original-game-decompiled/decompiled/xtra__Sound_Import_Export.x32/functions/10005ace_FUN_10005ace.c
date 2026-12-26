
/* ==== FUN_10005ace @ 10005ace ==== 
 * signature: undefined4 __stdcall FUN_10005ace(void)
 * body: 10005ace-100062b5
 */

undefined4 FUN_10005ace(void)

{
  undefined1 uVar1;
  short sVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 uVar9;
  int unaff_EBP;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 *unaff_FS_OFFSET;
  longlong lVar12;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined1 *)(unaff_EBP + -0xe) = 0;
  *(undefined1 *)(unaff_EBP + -0xd) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined2 *)(unaff_EBP + -0x22) = 0;
  *(undefined1 *)(unaff_EBP + -0x98) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x9c) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined2 *)(unaff_EBP + -0x12) = 0xffff;
  *(undefined2 *)(unaff_EBP + -0x10) = 0xffff;
  _memset((void *)(unaff_EBP + -0xa4),0,8);
  _memset((void *)(unaff_EBP + -0xd4),0,0x14);
  piVar3 = *(int **)(unaff_EBP + 0x10);
  while ((*(char *)(unaff_EBP + -0xd) == '\0' || (*(char *)(unaff_EBP + -0xe) == '\0'))) {
    *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + *(int *)(unaff_EBP + -0xa0);
    pcVar4 = *(code **)(**(int **)(unaff_EBP + 0xc) + 0x24);
    iVar8 = (*pcVar4)(*(int **)(unaff_EBP + 0xc),*(undefined4 *)(unaff_EBP + -0x38));
    if (iVar8 != 0) goto LAB_10006280;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x48,4,unaff_EBP + -0x70);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x98) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x48);
      }
      else {
        *(uint *)(unaff_EBP + -0x60) =
             (*(uint *)(unaff_EBP + -0x48) & 0xff00 | *(int *)(unaff_EBP + -0x48) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x48) & 0xff0000 | *(uint *)(unaff_EBP + -0x48) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0xa4) = *(undefined4 *)(unaff_EBP + -0x60);
    }
    if (iVar8 != 0) goto LAB_10006280;
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x44,4,unaff_EBP + -0x74);
    if (iVar8 == 0) {
      if (*(char *)(unaff_EBP + -0x98) == '\0') {
        *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x44);
      }
      else {
        *(uint *)(unaff_EBP + -0x5c) =
             (*(uint *)(unaff_EBP + -0x44) & 0xff00 | *(int *)(unaff_EBP + -0x44) << 0x10) << 8 |
             (*(uint *)(unaff_EBP + -0x44) & 0xff0000 | *(uint *)(unaff_EBP + -0x44) >> 0x10) >> 8;
      }
      *(undefined4 *)(unaff_EBP + -0xa0) = *(undefined4 *)(unaff_EBP + -0x5c);
    }
    if ((iVar8 != 0) ||
       (iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x38), iVar8 != 0))
    goto LAB_10006280;
    iVar8 = *(int *)(unaff_EBP + -0xa4);
    if (iVar8 == 0x434f4d4d) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x1c,2,unaff_EBP + -0x78);
      if (iVar8 == 0) {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x1c);
        if (*(char *)(unaff_EBP + -0x98) != '\0') {
          uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x1b));
        }
        *(undefined2 *)(unaff_EBP + -0x28) = uVar9;
        *(undefined2 *)(unaff_EBP + -0xd4) = *(undefined2 *)(unaff_EBP + -0x28);
      }
      if (iVar8 != 0) goto LAB_10006280;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x40,4,unaff_EBP + -0x7c);
      if (iVar8 == 0) {
        if (*(char *)(unaff_EBP + -0x98) == '\0') {
          *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(unaff_EBP + -0x40);
        }
        else {
          *(uint *)(unaff_EBP + -0x58) =
               (*(uint *)(unaff_EBP + -0x40) & 0xff00 | *(int *)(unaff_EBP + -0x40) << 0x10) << 8 |
               (*(uint *)(unaff_EBP + -0x40) & 0xff0000 | *(uint *)(unaff_EBP + -0x40) >> 0x10) >> 8
          ;
        }
        *(undefined4 *)(unaff_EBP + -0xd0) = *(undefined4 *)(unaff_EBP + -0x58);
      }
      if (iVar8 != 0) goto LAB_10006280;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x1a,2,unaff_EBP + -0x80);
      if (iVar8 == 0) {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x1a);
        if (*(char *)(unaff_EBP + -0x98) != '\0') {
          uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x19));
        }
        *(undefined2 *)(unaff_EBP + -0x26) = uVar9;
        *(undefined2 *)(unaff_EBP + -0xcc) = *(undefined2 *)(unaff_EBP + -0x26);
      }
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0xca,10,
                             unaff_EBP + -0x84), iVar8 != 0)) goto LAB_10006280;
      if (*(char *)(unaff_EBP + -0x98) != '\0') {
        uVar11 = 0;
        do {
          uVar1 = *(undefined1 *)(unaff_EBP + -0xca + uVar11);
          puVar10 = (undefined1 *)((unaff_EBP + -0xc1) - uVar11);
          uVar11 = uVar11 + 1;
          *(undefined1 *)(unaff_EBP + -0xcb + uVar11) = *puVar10;
          *puVar10 = uVar1;
        } while (uVar11 < 5);
      }
      if (*(int *)(unaff_EBP + -0xa0) < 0x13) {
        *(undefined4 *)(unaff_EBP + -0x4c) = 0;
      }
      else {
        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x3c,4,unaff_EBP + -0x88)
        ;
        if (iVar8 == 0) {
          if (*(char *)(unaff_EBP + -0x98) == '\0') {
            *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x3c);
          }
          else {
            *(uint *)(unaff_EBP + -0x54) =
                 (*(uint *)(unaff_EBP + -0x3c) >> 0x10 | *(uint *)(unaff_EBP + -0x3c) & 0xff0000) >>
                 8 | (*(int *)(unaff_EBP + -0x3c) << 0x10 | *(uint *)(unaff_EBP + -0x3c) & 0xff00)
                     << 8;
          }
          *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x54);
        }
        if (iVar8 != 0) goto LAB_10006280;
      }
      *(undefined1 *)(unaff_EBP + -0xe) = 1;
    }
    else if (iVar8 == 0x464f524d) {
      *(undefined4 *)(unaff_EBP + -0xa0) = 4;
    }
    else if (iVar8 == 0x494e5354) {
      iVar8 = (*pcVar4)(*(undefined4 *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x38) + 8);
      if (iVar8 != 0) goto LAB_10006280;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x18,2,unaff_EBP + -0x8c);
      if (iVar8 == 0) {
        uVar9 = *(undefined2 *)(unaff_EBP + -0x18);
        if (*(char *)(unaff_EBP + -0x98) != '\0') {
          uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x17));
        }
        *(undefined2 *)(unaff_EBP + -0x24) = uVar9;
        *(undefined2 *)(unaff_EBP + -0x22) = *(undefined2 *)(unaff_EBP + -0x24);
      }
      if (iVar8 != 0) goto LAB_10006280;
      if (*(short *)(unaff_EBP + -0x22) != 0) {
        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x16,2,unaff_EBP + -0x90)
        ;
        if (iVar8 == 0) {
          uVar9 = *(undefined2 *)(unaff_EBP + -0x16);
          if (*(char *)(unaff_EBP + -0x98) != '\0') {
            uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x15));
          }
          *(undefined2 *)(unaff_EBP + -0x20) = uVar9;
          *(undefined2 *)(unaff_EBP + -0x12) = *(undefined2 *)(unaff_EBP + -0x20);
        }
        if (iVar8 == 0) {
          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x9c) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x9c),unaff_EBP + -0x14,2,
                             unaff_EBP + -0x94);
          if (iVar8 == 0) {
            uVar9 = *(undefined2 *)(unaff_EBP + -0x14);
            if (*(char *)(unaff_EBP + -0x98) != '\0') {
              uVar9 = CONCAT11((char)uVar9,*(undefined1 *)(unaff_EBP + -0x13));
            }
            *(undefined2 *)(unaff_EBP + -0x1e) = uVar9;
            *(undefined2 *)(unaff_EBP + -0x10) = *(undefined2 *)(unaff_EBP + -0x1e);
          }
          goto joined_r0x10005fed;
        }
        goto LAB_10006280;
      }
    }
    else if (iVar8 == 0x4d41524b) {
      iVar8 = (**(code **)(**(int **)(unaff_EBP + 8) + 0x4c))
                        (*(undefined4 *)(unaff_EBP + 8),unaff_EBP + -0x9c,
                         *(undefined4 *)(unaff_EBP + 0x14));
joined_r0x10005fed:
      if (iVar8 != 0) goto LAB_10006280;
    }
    else if (iVar8 == 0x53534e44) {
      *(undefined1 *)(unaff_EBP + -0xd) = 1;
      *piVar3 = *(int *)(unaff_EBP + -0x38) + 8;
      piVar3[1] = *(int *)(unaff_EBP + -0xa0) + -8;
    }
    if ((*(byte *)(unaff_EBP + -0xa0) & 1) != 0) {
      *(int *)(unaff_EBP + -0x38) = *(int *)(unaff_EBP + -0x38) + 1;
    }
  }
  if (**(int **)(unaff_EBP + 0x14) != 0) {
    if (*(short *)(unaff_EBP + -0x12) != -1) {
      _sprintf((char *)(unaff_EBP + -0xe8),&DAT_100192d0,(int)*(short *)(unaff_EBP + -0x12));
      iVar8 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14))
                        ((int *)**(undefined4 **)(unaff_EBP + 0x14),1,unaff_EBP + -0x34,4,
                         unaff_EBP + -0xe8);
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x34),3,unaff_EBP + -0x50,4,
                             s_Anchor_FrameStart_10019250), iVar8 != 0)) goto LAB_10006280;
      puVar5 = *(undefined4 **)(unaff_EBP + 0x14);
      piVar3[5] = *(int *)(unaff_EBP + -0x50);
      iVar8 = (**(code **)(*(int *)*puVar5 + 0x1c))((int *)*puVar5,unaff_EBP + -0xe8);
      if (iVar8 != 0) goto LAB_10006280;
    }
    if (*(short *)(unaff_EBP + -0x10) != -1) {
      _sprintf((char *)(unaff_EBP + -0xe8),&DAT_100192d0,(int)*(short *)(unaff_EBP + -0x10));
      iVar8 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 0x14) + 0x14))
                        ((int *)**(undefined4 **)(unaff_EBP + 0x14),1,unaff_EBP + -0x34,4,
                         unaff_EBP + -0xe8);
      if ((iVar8 != 0) ||
         (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x34) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x34),3,unaff_EBP + -0x50,4,
                             s_Anchor_FrameStart_10019250), iVar8 != 0)) goto LAB_10006280;
      puVar5 = *(undefined4 **)(unaff_EBP + 0x14);
      piVar3[7] = *(int *)(unaff_EBP + -0x50);
      iVar8 = (**(code **)(*(int *)*puVar5 + 0x1c))((int *)*puVar5,unaff_EBP + -0xe8);
      if (iVar8 != 0) goto LAB_10006280;
    }
  }
  sVar2 = *(short *)(unaff_EBP + -0xd4);
  piVar3[0x11] = (int)*(short *)(unaff_EBP + -0xcc);
  piVar3[0x13] = (int)sVar2;
  *(double *)(unaff_EBP + -0xac) = (double)piVar3[0x11] * 0.125;
  lVar12 = __ftol();
  iVar8 = *(int *)(unaff_EBP + -0xd0);
  piVar3[0x14] = (int)lVar12;
  piVar3[10] = iVar8;
  FID_conflict__memcpy((void *)(unaff_EBP + -0xc0),(void *)(unaff_EBP + -0xca),10);
  *(double *)(unaff_EBP + -0xb4) = (double)*(float10 *)(unaff_EBP + -0xc0);
  lVar12 = __ftol();
  iVar8 = piVar3[0x14];
  piVar3[0xb] = (int)lVar12;
  piVar3[3] = 0;
  piVar3[2] = *piVar3;
  piVar3[4] = piVar3[5] * iVar8;
  piVar3[6] = piVar3[7] * iVar8;
  piVar3[9] = piVar3[10];
  piVar3[0xc] = (int)lVar12 * iVar8;
  piVar3[8] = piVar3[10] * iVar8 + *piVar3;
  piVar3[0xd] = 0;
  piVar3[0xe] = 0;
  piVar3[0xf] = 0;
  piVar3[0x10] = 0;
  lVar12 = __ftol();
  piVar3[0x12] = (int)lVar12;
  piVar3[0x15] = 0x6a528ef2;
  piVar3[0x16] = 0x11d00810;
  piVar3[0x17] = 0x5008ab2;
  piVar3[0x18] = 0x1058e802;
  _memset(piVar3 + 0x19,0,0x100);
  if (*(int *)(unaff_EBP + -0x4c) == 0) {
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = 0;
    goto LAB_10006283;
  }
  piVar6 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 8);
  iVar8 = (**(code **)(*piVar6 + 0xc))(piVar6,&DAT_10017428,&DAT_10017438,unaff_EBP + -0x30);
  if ((iVar8 == 0) &&
     (iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x30) + 0x18))
                        (*(undefined4 *)(unaff_EBP + -0x30),0,*(undefined4 *)(unaff_EBP + -0x4c),
                         piVar3,piVar3 + 0xd), iVar8 == 0)) goto LAB_10006283;
LAB_10006280:
  *(int *)(unaff_EBP + -0x2c) = iVar8;
LAB_10006283:
  if (*(int *)(unaff_EBP + -0x30) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x30) + 8))(*(undefined4 *)(unaff_EBP + -0x30));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100062c0();
  uVar7 = *(undefined4 *)(unaff_EBP + -0x2c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar7;
}


