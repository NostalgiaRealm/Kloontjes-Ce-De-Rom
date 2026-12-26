
/* ==== FUN_1000763c @ 1000763c ==== 
 * signature: undefined4 __stdcall FUN_1000763c(void)
 * body: 1000763c-10008547
 */

undefined4 FUN_1000763c(void)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  size_t sVar7;
  undefined1 uVar9;
  uint uVar8;
  int unaff_EBP;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  (**(code **)(*piVar3 + 4))(piVar3);
  *(int **)(unaff_EBP + -0x174) = piVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar4 = *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + 0x44);
  cVar2 = *(char *)(*(int *)(unaff_EBP + 8) + 0x18);
  *(undefined1 *)(unaff_EBP + -0x170) = 1;
  *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x14) = uVar4;
  if (cVar2 == '\0') {
    uVar8 = 0x41494646;
    iVar10 = 0x1e;
  }
  else {
    uVar8 = 0x41494643;
    iVar10 = DAT_1001927c + 0x2e;
  }
  iVar5 = FUN_1000260d((int *)(*(int *)(unaff_EBP + 0xc) + 0x34),&DAT_10017158);
  iVar12 = *(int *)(unaff_EBP + 0xc);
  if (iVar5 == 0) {
    iVar12 = *(int *)(iVar12 + 0x20) - *(int *)(iVar12 + 8);
  }
  else {
    iVar12 = *(int *)(iVar12 + 4);
  }
  *(int *)(unaff_EBP + -0x40) = iVar12;
  *(int *)(unaff_EBP + -0x40) = *(int *)(unaff_EBP + -0x40) + 8;
  uVar11 = iVar10 + 8 + *(int *)(unaff_EBP + -0x40);
  if ((*(int *)(*(int *)(unaff_EBP + 0xc) + 0x10) != 0) ||
     (*(int *)(*(int *)(unaff_EBP + 0xc) + 0x18) != 0)) {
    uVar11 = uVar11 + 0x1c;
    iVar10 = *(int *)(*(int *)(unaff_EBP + 8) + 4);
    *(undefined4 *)(unaff_EBP + -0x3c) = 0x14;
    piVar3 = (int *)(iVar10 + 0x188);
    *piVar3 = *piVar3 + 0x20;
  }
  iVar10 = *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x188);
  if (iVar10 != 0) {
    uVar11 = iVar10 + 10 + uVar11;
  }
  *(undefined4 *)(unaff_EBP + -0xa0) = 0x464f524d;
  if (*(char *)(unaff_EBP + -0x170) != '\0') {
    *(undefined4 *)(unaff_EBP + -0xa0) = 0x4d524f46;
  }
  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                     (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0xa0,4,unaff_EBP + -0xb4);
  if (iVar10 == 0) {
    *(uint *)(unaff_EBP + -0x9c) = uVar11;
    if (*(char *)(unaff_EBP + -0x170) != '\0') {
      *(uint *)(unaff_EBP + -0x9c) =
           (uVar11 & 0xff00 | uVar11 << 0x10) << 8 | (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
    }
    iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                       (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x9c,4,unaff_EBP + -0xb8);
    if (iVar10 == 0) {
      *(uint *)(unaff_EBP + -0x98) = uVar8;
      if (*(char *)(unaff_EBP + -0x170) != '\0') {
        *(uint *)(unaff_EBP + -0x98) =
             (uVar8 & 0xff00 | uVar8 << 0x10) << 8 | (uVar8 & 0xff0000 | uVar8 >> 0x10) >> 8;
      }
      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                         (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x98,4,unaff_EBP + -0xbc)
      ;
      if (iVar10 == 0) {
        if (uVar8 == 0x41494643) {
          *(undefined4 *)(unaff_EBP + -0x94) = 0x46564552;
          if (*(char *)(unaff_EBP + -0x170) != '\0') {
            *(undefined4 *)(unaff_EBP + -0x94) = 0x52455646;
          }
          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                             (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x94,4,
                              unaff_EBP + -0xc0);
          if (iVar10 == 0) {
            *(undefined4 *)(unaff_EBP + -0x90) = 4;
            if (*(char *)(unaff_EBP + -0x170) != '\0') {
              *(undefined4 *)(unaff_EBP + -0x90) = 0x4000000;
            }
            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                               (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x90,4,
                                unaff_EBP + -0xc4);
            if (iVar10 == 0) {
              *(undefined4 *)(unaff_EBP + -0x8c) = 0xa2805140;
              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                *(undefined4 *)(unaff_EBP + -0x8c) = 0x405180a2;
              }
              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                 (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x8c,4,
                                  unaff_EBP + -200);
              if (iVar10 == 0) goto LAB_100078f0;
            }
          }
        }
        else {
LAB_100078f0:
          uVar11 = 0x12;
          if (uVar8 == 0x41494643) {
            uVar11 = (DAT_1001927c & 1) + 0x16 + DAT_1001927c;
          }
          iVar12 = *(int *)(unaff_EBP + 0xc);
          iVar10 = *(int *)(iVar12 + 0x2c);
          uVar4 = *(undefined4 *)(iVar12 + 0x28);
          *(short *)(unaff_EBP + -0x1b4) = (short)*(undefined4 *)(iVar12 + 0x4c);
          *(undefined4 *)(unaff_EBP + -0x1b0) = uVar4;
          *(double *)(unaff_EBP + -0x17c) = (double)iVar10;
          *(short *)(unaff_EBP + -0x1ac) = (short)*(undefined4 *)(iVar12 + 0x44);
          *(float10 *)(unaff_EBP + -0x1a0) = (float10)*(double *)(unaff_EBP + -0x17c);
          FID_conflict__memcpy((void *)(unaff_EBP + -0x1aa),(void *)(unaff_EBP + -0x1a0),10);
          *(undefined4 *)(unaff_EBP + -0x88) = 0x434f4d4d;
          if (*(char *)(unaff_EBP + -0x170) != '\0') {
            *(undefined4 *)(unaff_EBP + -0x88) = 0x4d4d4f43;
          }
          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                             (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x88,4,
                              unaff_EBP + -0xcc);
          if (iVar10 == 0) {
            *(uint *)(unaff_EBP + -0x84) = uVar11;
            if (*(char *)(unaff_EBP + -0x170) != '\0') {
              *(uint *)(unaff_EBP + -0x84) =
                   (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                   (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
            }
            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                               (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x84,4,
                                unaff_EBP + -0xd0);
            if (iVar10 == 0) {
              *(undefined2 *)(unaff_EBP + -0x24) = *(undefined2 *)(unaff_EBP + -0x1b4);
              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                *(ushort *)(unaff_EBP + -0x24) =
                     CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x1b4),
                              *(undefined1 *)(unaff_EBP + -0x23));
              }
              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                 (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x24,2,
                                  unaff_EBP + -0xd4);
              if (iVar10 == 0) {
                uVar11 = *(uint *)(unaff_EBP + -0x1b0);
                *(uint *)(unaff_EBP + -0x58) = uVar11;
                if (*(char *)(unaff_EBP + -0x170) != '\0') {
                  *(uint *)(unaff_EBP + -0x58) =
                       (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                       (*(uint *)(unaff_EBP + -0x58) & 0xff0000 |
                       *(uint *)(unaff_EBP + -0x58) >> 0x10) >> 8;
                }
                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                   (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x58,4,
                                    unaff_EBP + -0xd8);
                if (iVar10 == 0) {
                  *(undefined2 *)(unaff_EBP + -0x22) = *(undefined2 *)(unaff_EBP + -0x1ac);
                  if (*(char *)(unaff_EBP + -0x170) != '\0') {
                    *(ushort *)(unaff_EBP + -0x22) =
                         CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x1ac),
                                  *(undefined1 *)(unaff_EBP + -0x21));
                  }
                  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                     (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x22,2,
                                      unaff_EBP + -0xdc);
                  if (iVar10 == 0) {
                    *(undefined4 *)(unaff_EBP + -0x194) = *(undefined4 *)(unaff_EBP + -0x1aa);
                    *(undefined4 *)(unaff_EBP + -400) = *(undefined4 *)(unaff_EBP + -0x1a6);
                    *(undefined2 *)(unaff_EBP + -0x18c) = *(undefined2 *)(unaff_EBP + -0x1a2);
                    FID_conflict__memcpy
                              ((void *)(unaff_EBP + -0x188),(void *)(unaff_EBP + -0x194),10);
                    if (*(char *)(unaff_EBP + -0x170) != '\0') {
                      uVar11 = 0;
                      do {
                        puVar1 = (undefined1 *)(unaff_EBP + -0x188 + uVar11);
                        puVar6 = (undefined1 *)((unaff_EBP + -0x17f) - uVar11);
                        uVar9 = *puVar1;
                        uVar11 = uVar11 + 1;
                        *puVar1 = *puVar6;
                        *puVar6 = uVar9;
                      } while (uVar11 < 5);
                    }
                    iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                       (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x188,10,
                                        unaff_EBP + -0xe0);
                    if (iVar10 == 0) {
                      if (uVar8 != 0x41494643) goto LAB_10007c52;
                      *(undefined4 *)(unaff_EBP + -0x80) = 0x696d6134;
                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                        *(undefined4 *)(unaff_EBP + -0x80) = 0x34616d69;
                      }
                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                         (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x80,4,
                                          unaff_EBP + -0xe4);
                      if (iVar10 == 0) {
                        *(undefined1 *)(unaff_EBP + -0x18) = (undefined1)DAT_1001927c;
                        iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                           (*(undefined4 *)(unaff_EBP + -0x174),unaff_EBP + -0x18,1,
                                            unaff_EBP + -0xe8);
                        if (iVar10 == 0) {
                          iVar12 = 0;
                          if (DAT_1001927c != 1 && -1 < (int)(DAT_1001927c - 1)) {
                            do {
                              *(char *)(unaff_EBP + -0x17) = s_IMA_16_bit_4_to_1_10019268[iVar12];
                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                 (*(undefined4 *)(unaff_EBP + -0x174),
                                                  unaff_EBP + -0x17,1,unaff_EBP + -0xec);
                              if (iVar10 != 0) goto LAB_10008523;
                              iVar12 = iVar12 + 1;
                            } while (iVar12 < (int)(DAT_1001927c - 1));
                          }
                          if ((DAT_1001927c & 1) != 0) {
                            *(undefined1 *)(unaff_EBP + -0x16) = 0;
                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                               (*(undefined4 *)(unaff_EBP + -0x174),
                                                unaff_EBP + -0x16,1,unaff_EBP + -0xf0);
                            if (iVar10 != 0) goto LAB_10008523;
                          }
LAB_10007c52:
                          if (*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x188) == 0) {
LAB_1000843f:
                            *(undefined4 *)(unaff_EBP + -0x70) = 0x53534e44;
                            if (*(char *)(unaff_EBP + -0x170) != '\0') {
                              *(undefined4 *)(unaff_EBP + -0x70) = 0x444e5353;
                            }
                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                               (*(undefined4 *)(unaff_EBP + -0x174),
                                                unaff_EBP + -0x70,4,unaff_EBP + -0x160);
                            if (iVar10 == 0) {
                              uVar8 = *(uint *)(unaff_EBP + -0x40);
                              *(uint *)(unaff_EBP + -0x6c) = uVar8;
                              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                *(uint *)(unaff_EBP + -0x6c) =
                                     (uVar8 & 0xff00 | uVar8 << 0x10) << 8 |
                                     (*(uint *)(unaff_EBP + -0x40) & 0xff0000 |
                                     *(uint *)(unaff_EBP + -0x40) >> 0x10) >> 8;
                              }
                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                 (*(undefined4 *)(unaff_EBP + -0x174),
                                                  unaff_EBP + -0x6c,4,unaff_EBP + -0x164);
                              if (iVar10 == 0) {
                                *(undefined4 *)(unaff_EBP + -0x68) = 0;
                                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                   (*(undefined4 *)(unaff_EBP + -0x174),
                                                    unaff_EBP + -0x68,4,unaff_EBP + -0x168);
                                if (iVar10 == 0) {
                                  *(undefined4 *)(unaff_EBP + -100) = 0;
                                  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                     (*(undefined4 *)(unaff_EBP + -0x174),
                                                      unaff_EBP + -100,4,unaff_EBP + -0x16c);
                                  if (iVar10 == 0) goto LAB_10008526;
                                }
                              }
                            }
                          }
                          else {
                            *(undefined4 *)(unaff_EBP + -0x7c) = 0x4d41524b;
                            if (*(char *)(unaff_EBP + -0x170) != '\0') {
                              *(undefined4 *)(unaff_EBP + -0x7c) = 0x4b52414d;
                            }
                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                               (*(undefined4 *)(unaff_EBP + -0x174),
                                                unaff_EBP + -0x7c,4,unaff_EBP + -0xf4);
                            if (iVar10 == 0) {
                              uVar8 = *(int *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x188) + 2;
                              *(uint *)(unaff_EBP + -0x54) = uVar8;
                              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                *(uint *)(unaff_EBP + -0x54) =
                                     (uVar8 >> 0x10 | uVar8 & 0xff0000) >> 8 |
                                     (*(int *)(unaff_EBP + -0x54) << 0x10 |
                                     *(uint *)(unaff_EBP + -0x54) & 0xff00) << 8;
                              }
                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                 (*(undefined4 *)(unaff_EBP + -0x174),
                                                  unaff_EBP + -0x54,4,unaff_EBP + -0xf8);
                              if (iVar10 == 0) {
                                piVar3 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x18c);
                                if (piVar3 == (int *)0x0) {
                                  *(undefined4 *)(unaff_EBP + -0x4c) = 0;
                                }
                                else {
                                  iVar10 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x4c);
                                  if (iVar10 != 0) goto LAB_10008523;
                                }
                                if (*(int *)(unaff_EBP + -0x3c) != 0) {
                                  *(int *)(unaff_EBP + -0x4c) = *(int *)(unaff_EBP + -0x4c) + 2;
                                }
                                *(short *)(unaff_EBP + -0x20) =
                                     (short)*(undefined4 *)(unaff_EBP + -0x4c);
                                if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                  *(short *)(unaff_EBP + -0x20) =
                                       (short)CONCAT31((int3)*(undefined4 *)(unaff_EBP + -0x4c),
                                                       *(undefined1 *)(unaff_EBP + -0x1f));
                                }
                                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                   (*(undefined4 *)(unaff_EBP + -0x174),
                                                    unaff_EBP + -0x20,2,unaff_EBP + -0xfc);
                                if (iVar10 == 0) {
                                  if (*(int *)(unaff_EBP + -0x3c) != 0) {
                                    *(int *)(unaff_EBP + -0x4c) = *(int *)(unaff_EBP + -0x4c) + -2;
                                  }
                                  uVar8 = 0;
                                  if (*(int *)(unaff_EBP + -0x4c) != 0) {
                                    do {
                                      piVar3 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4) +
                                                        0x18c);
                                      iVar10 = (**(code **)(*piVar3 + 0x24))
                                                         (piVar3,uVar8,unaff_EBP + -0xa8,0,
                                                          unaff_EBP + -0xac);
                                      if ((((iVar10 != 0) ||
                                           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_EBP + 8) + 4)
                                                              + 0x18c),
                                           iVar10 = (**(code **)(*piVar3 + 0x14))
                                                              (piVar3,*(undefined4 *)
                                                                       (unaff_EBP + -0xa8),
                                                               unaff_EBP + -0x60,4,
                                                               *(undefined4 *)(unaff_EBP + -0xac)),
                                           iVar10 != 0)) ||
                                          (iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x60) +
                                                                0x14))(*(undefined4 *)
                                                                        (unaff_EBP + -0x60),3,
                                                                       unaff_EBP + -0xa4,4,
                                                                       s_Anchor_FrameStart_10019250)
                                          , iVar10 != 0)) ||
                                         (iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x60) + 0x14
                                                               ))(*(undefined4 *)(unaff_EBP + -0x60)
                                                                  ,9,unaff_EBP + -0x2b4,0x100,
                                                                  s_Anchor_Label_100192c0),
                                         iVar10 != 0)) goto LAB_10008523;
                                      *(short *)(unaff_EBP + -0x1e) = (short)(uVar8 + 1);
                                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                        *(short *)(unaff_EBP + -0x1e) =
                                             (short)CONCAT31((int3)(uVar8 + 1),
                                                             *(undefined1 *)(unaff_EBP + -0x1d));
                                      }
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x1e,2,unaff_EBP + -0x100);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      uVar11 = *(uint *)(unaff_EBP + -0xa4);
                                      *(uint *)(unaff_EBP + -0x50) = uVar11;
                                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                        *(uint *)(unaff_EBP + -0x50) =
                                             (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                             (*(uint *)(unaff_EBP + -0x50) & 0xff0000 |
                                             *(uint *)(unaff_EBP + -0x50) >> 0x10) >> 8;
                                      }
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x50,4,unaff_EBP + -0x104);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      sVar7 = _strlen((char *)(unaff_EBP + -0x2b4));
                                      *(size_t *)(unaff_EBP + -0x5c) = sVar7;
                                      *(char *)(unaff_EBP + -0x15) = (char)sVar7;
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x15,1,unaff_EBP + -0x108);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      if ((*(byte *)(unaff_EBP + -0x5c) & 1) == 0) {
                                        *(int *)(unaff_EBP + -0x5c) =
                                             *(int *)(unaff_EBP + -0x5c) + 1;
                                      }
                                      piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc);
                                      iVar10 = (**(code **)(*piVar3 + 0x1c))
                                                         (piVar3,unaff_EBP + -0x2b4,
                                                          *(undefined4 *)(unaff_EBP + -0x5c),
                                                          unaff_EBP + -0x5c);
                                      if (iVar10 != 0) goto LAB_10008523;
                                      uVar8 = uVar8 + 1;
                                    } while (uVar8 < *(uint *)(unaff_EBP + -0x4c));
                                  }
                                  iVar10 = *(int *)(unaff_EBP + 8);
                                  *(undefined4 *)(*(int *)(iVar10 + 4) + 0x188) = 0;
                                  piVar3 = *(int **)(*(int *)(iVar10 + 4) + 0x18c);
                                  if (piVar3 != (int *)0x0) {
                                    (**(code **)(*piVar3 + 8))(piVar3);
                                    *(undefined4 *)(*(int *)(*(int *)(unaff_EBP + 8) + 4) + 0x18c) =
                                         0;
                                  }
                                  if (*(int *)(unaff_EBP + -0x3c) == 0) goto LAB_1000843f;
                                  iVar10 = uVar8 + 1;
                                  *(short *)(unaff_EBP + -0x1c) = (short)iVar10;
                                  if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                    *(ushort *)(unaff_EBP + -0x1c) =
                                         CONCAT11((char)iVar10,(char)((uint)iVar10 >> 8));
                                  }
                                  iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                     (*(undefined4 *)(unaff_EBP + -0x174),
                                                      unaff_EBP + -0x1c,2,unaff_EBP + -0x10c);
                                  if (iVar10 == 0) {
                                    uVar11 = *(uint *)(*(int *)(unaff_EBP + 0xc) + 0x14);
                                    *(uint *)(unaff_EBP + -0x48) = uVar11;
                                    if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                      *(uint *)(unaff_EBP + -0x48) =
                                           (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                           (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
                                    }
                                    iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                       (*(undefined4 *)(unaff_EBP + -0x174),
                                                        unaff_EBP + -0x48,4,unaff_EBP + -0x110);
                                    if (iVar10 == 0) {
                                      *(undefined1 *)(unaff_EBP + -0x14) = 8;
                                      iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c))
                                                         (*(undefined4 *)(unaff_EBP + -0x174),
                                                          unaff_EBP + -0x14,1,unaff_EBP + -0x114);
                                      if ((iVar10 == 0) &&
                                         (piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc),
                                         iVar10 = (**(code **)(*piVar3 + 0x1c))
                                                            (piVar3,s_beg_loop_100192e0,9,0),
                                         iVar10 == 0)) {
                                        iVar12 = uVar8 + 2;
                                        *(short *)(unaff_EBP + -0x32) = (short)iVar12;
                                        uVar9 = (undefined1)((uint)iVar12 >> 8);
                                        if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                          *(ushort *)(unaff_EBP + -0x32) =
                                               CONCAT11((char)iVar12,uVar9);
                                        }
                                        iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x1c)
                                                 )(*(undefined4 *)(unaff_EBP + -0x174),
                                                   unaff_EBP + -0x32,2,unaff_EBP + -0x118);
                                        if (iVar10 == 0) {
                                          uVar11 = *(uint *)(*(int *)(unaff_EBP + 0xc) + 0x1c);
                                          *(uint *)(unaff_EBP + -0x44) = uVar11;
                                          if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                            *(uint *)(unaff_EBP + -0x44) =
                                                 (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                                 (uVar11 & 0xff0000 | uVar11 >> 0x10) >> 8;
                                          }
                                          iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) +
                                                               0x1c))(*(undefined4 *)
                                                                       (unaff_EBP + -0x174),
                                                                      unaff_EBP + -0x44,4,
                                                                      unaff_EBP + -0x11c);
                                          if (iVar10 == 0) {
                                            *(undefined1 *)(unaff_EBP + -0x13) = 8;
                                            iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) +
                                                                 0x1c))(*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x13,1,
                                                                        unaff_EBP + -0x120);
                                            if ((iVar10 == 0) &&
                                               (piVar3 = *(int **)(*(int *)(unaff_EBP + 8) + 0xc),
                                               iVar10 = (**(code **)(*piVar3 + 0x1c))
                                                                  (piVar3,s_end_loop_100192d4,9,0),
                                               iVar10 == 0)) {
                                              *(undefined4 *)(unaff_EBP + -0x78) = 0x494e5354;
                                              if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                *(undefined4 *)(unaff_EBP + -0x78) = 0x54534e49;
                                              }
                                              iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174) +
                                                                   0x1c))(*(undefined4 *)
                                                                           (unaff_EBP + -0x174),
                                                                          unaff_EBP + -0x78,4,
                                                                          unaff_EBP + -0x124);
                                              if (iVar10 == 0) {
                                                uVar11 = *(uint *)(unaff_EBP + -0x3c);
                                                *(uint *)(unaff_EBP + -0x74) = uVar11;
                                                if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                  *(uint *)(unaff_EBP + -0x74) =
                                                       (uVar11 & 0xff00 | uVar11 << 0x10) << 8 |
                                                       (*(uint *)(unaff_EBP + -0x3c) & 0xff0000 |
                                                       *(uint *)(unaff_EBP + -0x3c) >> 0x10) >> 8;
                                                }
                                                iVar10 = (**(code **)(**(int **)(unaff_EBP + -0x174)
                                                                     + 0x1c))
                                                                   (*(undefined4 *)
                                                                     (unaff_EBP + -0x174),
                                                                    unaff_EBP + -0x74,4,
                                                                    unaff_EBP + -0x128);
                                                if (iVar10 == 0) {
                                                  *(undefined1 *)(unaff_EBP + -0x12) = 0x3c;
                                                  iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                  -0x174) + 0x1c))
                                                                     (*(undefined4 *)
                                                                       (unaff_EBP + -0x174),
                                                                      unaff_EBP + -0x12,1,
                                                                      unaff_EBP + -300);
                                                  if (iVar10 == 0) {
                                                    *(undefined1 *)(unaff_EBP + -0x11) = 0;
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x11,1,
                                                                        unaff_EBP + -0x130);
                                                    if (iVar10 == 0) {
                                                      *(undefined1 *)(unaff_EBP + -0x10) = 0;
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0x10,1,
                                                                              unaff_EBP + -0x134);
                                                      if (iVar10 == 0) {
                                                        *(undefined1 *)(unaff_EBP + -0xf) = 0x7f;
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0xf,1,unaff_EBP + -0x138);
                                                  if (iVar10 == 0) {
                                                    *(undefined1 *)(unaff_EBP + -0xe) = 0;
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0xe,1,
                                                                        unaff_EBP + -0x13c);
                                                    if (iVar10 == 0) {
                                                      *(undefined1 *)(unaff_EBP + -0xd) = 0x7f;
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0xd,1,
                                                                              unaff_EBP + -0x140);
                                                      if (iVar10 == 0) {
                                                        *(undefined2 *)(unaff_EBP + -0x30) = 0;
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0x30,2,unaff_EBP + -0x144);
                                                  if (iVar10 == 0) {
                                                    *(undefined2 *)(unaff_EBP + -0x2e) = 1;
                                                    if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                      *(undefined2 *)(unaff_EBP + -0x2e) = 0x100;
                                                    }
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x2e,2,
                                                                        unaff_EBP + -0x148);
                                                    if (iVar10 == 0) {
                                                      *(short *)(unaff_EBP + -0x1a) =
                                                           (short)(uVar8 + 1);
                                                      if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                        *(short *)(unaff_EBP + -0x1a) =
                                                             (short)CONCAT31((int3)(uVar8 + 1),
                                                                             *(undefined1 *)
                                                                              (unaff_EBP + -0x19));
                                                      }
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0x1a,2,
                                                                              unaff_EBP + -0x14c);
                                                      if (iVar10 == 0) {
                                                        *(short *)(unaff_EBP + -0x2c) =
                                                             (short)iVar12;
                                                        if (*(char *)(unaff_EBP + -0x170) != '\0') {
                                                          *(ushort *)(unaff_EBP + -0x2c) =
                                                               CONCAT11((char)iVar12,uVar9);
                                                        }
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0x2c,2,unaff_EBP + -0x150);
                                                  if (iVar10 == 0) {
                                                    *(undefined2 *)(unaff_EBP + -0x2a) = 0;
                                                    iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                    -0x174) + 0x1c))
                                                                       (*(undefined4 *)
                                                                         (unaff_EBP + -0x174),
                                                                        unaff_EBP + -0x2a,2,
                                                                        unaff_EBP + -0x154);
                                                    if (iVar10 == 0) {
                                                      *(undefined2 *)(unaff_EBP + -0x28) = 0;
                                                      iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                      -0x174) + 0x1c
                                                                           ))(*(undefined4 *)
                                                                               (unaff_EBP + -0x174),
                                                                              unaff_EBP + -0x28,2,
                                                                              unaff_EBP + -0x158);
                                                      if (iVar10 == 0) {
                                                        *(undefined2 *)(unaff_EBP + -0x26) = 0;
                                                        iVar10 = (**(code **)(**(int **)(unaff_EBP +
                                                                                        -0x174) +
                                                                             0x1c))(*(undefined4 *)
                                                                                     (unaff_EBP +
                                                                                     -0x174),
                                                  unaff_EBP + -0x26,2,unaff_EBP + -0x15c);
                                                  if (iVar10 == 0) goto LAB_1000843f;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_10008523:
  *(int *)(unaff_EBP + -0x38) = iVar10;
LAB_10008526:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10008552();
  uVar4 = *(undefined4 *)(unaff_EBP + -0x38);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar4;
}


