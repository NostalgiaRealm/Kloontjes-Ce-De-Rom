
/* ==== FUN_1000b176 @ 1000b176 ==== 
 * signature: undefined4 __stdcall FUN_1000b176(void)
 * body: 1000b176-1000bf12
 */

undefined4 FUN_1000b176(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBP;
  undefined1 *puVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  int iVar9;
  
  FUN_1000d53c();
  iVar6 = *(int *)(unaff_EBP + 8);
  piVar3 = *(int **)(iVar6 + 0xc);
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  (**(code **)(*piVar3 + 4))(piVar3);
  *(int **)(unaff_EBP + -0x178) = piVar3;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar9 = *(int *)(unaff_EBP + 0xc);
  *(undefined1 *)(unaff_EBP + -0x174) = 1;
  *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar9 + 0x44);
  iVar4 = (**(code **)(**(int **)(iVar6 + 0xc) + 0x20))(*(int **)(iVar6 + 0xc),unaff_EBP + -0xb0);
  if (iVar4 == 0) {
    *(undefined2 *)(unaff_EBP + -0x28) = 2;
    if (*(char *)(unaff_EBP + -0x174) != '\0') {
      *(undefined2 *)(unaff_EBP + -0x28) = 0x200;
    }
    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                      (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x28,2,unaff_EBP + -0xb4);
    if (iVar4 == 0) {
      *(undefined2 *)(unaff_EBP + -0x26) = 0;
      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x26,2,unaff_EBP + -0xb8);
      if (iVar4 == 0) {
        *(undefined2 *)(unaff_EBP + -0x24) = 1;
        if (*(char *)(unaff_EBP + -0x174) != '\0') {
          *(undefined2 *)(unaff_EBP + -0x24) = 0x100;
        }
        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x24,2,unaff_EBP + -0xbc
                          );
        if (iVar4 == 0) {
          *(undefined2 *)(unaff_EBP + -0x22) = 0x8051;
          if (*(char *)(unaff_EBP + -0x174) != '\0') {
            *(undefined2 *)(unaff_EBP + -0x22) = 0x5180;
          }
          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x22,2,
                             unaff_EBP + -0xc0);
          if (iVar4 == 0) {
            *(undefined2 *)(unaff_EBP + -0x20) = 0;
            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x20,2,
                               unaff_EBP + -0xc4);
            if (iVar4 == 0) {
              iVar4 = (**(code **)(**(int **)(iVar6 + 0xc) + 0x20))
                                (*(int **)(iVar6 + 0xc),unaff_EBP + -0x6c);
              if (iVar4 == 0) {
                *(int *)(unaff_EBP + -0x6c) =
                     *(int *)(unaff_EBP + -0x6c) - *(int *)(unaff_EBP + -0xb0);
                *(int *)(unaff_EBP + -0x6c) = *(int *)(unaff_EBP + -0x6c) + 4;
                *(uint *)(unaff_EBP + -0x68) = *(uint *)(unaff_EBP + -0x6c);
                uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),*(uint *)(unaff_EBP + -0x6c));
                *(uint *)(unaff_EBP + -0x68) = uVar5;
                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                  (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x68,4,
                                   unaff_EBP + -200);
                if (iVar4 == 0) {
                  if (*(char *)(iVar6 + 0x18) == '\0') {
                    if ((*(int *)(iVar9 + 0x4c) == 1) && (*(int *)(iVar9 + 0x44) == 8)) {
                      *(undefined4 *)(unaff_EBP + -0x8c) = 0;
                      uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                      *(uint *)(unaff_EBP + -0x8c) = uVar5;
                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x8c,4,
                                         unaff_EBP + -0x114);
                      if (iVar4 == 0) {
                        uVar5 = *(uint *)(iVar9 + 4);
                        *(uint *)(unaff_EBP + -0x50) = uVar5;
                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                          *(uint *)(unaff_EBP + -0x50) =
                               (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x50) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x50) >> 0x10) >> 8;
                        }
                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x50,4,
                                           unaff_EBP + -0x118);
                        if (iVar4 == 0) {
                          *(int *)(unaff_EBP + -0x4c) = *(int *)(iVar9 + 0x2c) << 0x10;
                          if (*(char *)(unaff_EBP + -0x174) != '\0') {
                            *(uint *)(unaff_EBP + -0x4c) =
                                 (*(uint *)(unaff_EBP + -0x4c) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x4c) >> 0x10) >> 8;
                          }
                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x4c,4
                                             ,unaff_EBP + -0x11c);
                          if (iVar4 == 0) {
                            uVar5 = *(uint *)(iVar9 + 0x10);
                            *(uint *)(unaff_EBP + -0x48) = uVar5;
                            if (*(char *)(unaff_EBP + -0x174) != '\0') {
                              *(uint *)(unaff_EBP + -0x48) =
                                   (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x48) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x48) >> 0x10) >> 8;
                            }
                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x48
                                               ,4,unaff_EBP + -0x120);
                            if (iVar4 == 0) {
                              uVar5 = *(uint *)(iVar9 + 0x18);
                              *(uint *)(unaff_EBP + -0x44) = uVar5;
                              if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                *(uint *)(unaff_EBP + -0x44) =
                                     (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                     (*(uint *)(unaff_EBP + -0x44) & 0xff0000 |
                                     *(uint *)(unaff_EBP + -0x44) >> 0x10) >> 8;
                              }
                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                (*(undefined4 *)(unaff_EBP + -0x178),
                                                 unaff_EBP + -0x44,4,unaff_EBP + -0x124);
                              if (iVar4 == 0) {
                                *(undefined1 *)(unaff_EBP + -0x10) = 0;
                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                  (*(undefined4 *)(unaff_EBP + -0x178),
                                                   unaff_EBP + -0x10,1,unaff_EBP + -0x128);
                                if (iVar4 == 0) {
                                  iVar9 = unaff_EBP + -300;
                                  iVar6 = unaff_EBP + -0xf;
                                  *(undefined1 *)(unaff_EBP + -0xf) = 0x3c;
                                  uVar8 = 1;
LAB_1000bed8:
                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                    (*(undefined4 *)(unaff_EBP + -0x178),iVar6,uVar8
                                                     ,iVar9);
                                  if (iVar4 == 0) goto LAB_1000bef1;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      *(undefined4 *)(unaff_EBP + -0x88) = 0;
                      uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                      *(uint *)(unaff_EBP + -0x88) = uVar5;
                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x88,4,
                                         unaff_EBP + -0x130);
                      if (iVar4 == 0) {
                        uVar5 = *(uint *)(iVar9 + 0x4c);
                        *(uint *)(unaff_EBP + -0x40) = uVar5;
                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                          *(uint *)(unaff_EBP + -0x40) =
                               (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x40) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x40) >> 0x10) >> 8;
                        }
                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x40,4,
                                           unaff_EBP + -0x134);
                        if (iVar4 == 0) {
                          *(int *)(unaff_EBP + -0x3c) = *(int *)(iVar9 + 0x2c) << 0x10;
                          if (*(char *)(unaff_EBP + -0x174) != '\0') {
                            *(uint *)(unaff_EBP + -0x3c) =
                                 (*(uint *)(unaff_EBP + -0x3c) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x3c) >> 0x10) >> 8;
                          }
                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x3c,4
                                             ,unaff_EBP + -0x138);
                          if (iVar4 == 0) {
                            uVar5 = *(uint *)(iVar9 + 0x10);
                            *(uint *)(unaff_EBP + -0x38) = uVar5;
                            if (*(char *)(unaff_EBP + -0x174) != '\0') {
                              *(uint *)(unaff_EBP + -0x38) =
                                   (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x38) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x38) >> 0x10) >> 8;
                            }
                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x38
                                               ,4,unaff_EBP + -0x13c);
                            if (iVar4 == 0) {
                              uVar5 = *(uint *)(iVar9 + 0x18);
                              *(uint *)(unaff_EBP + -0x34) = uVar5;
                              if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                *(uint *)(unaff_EBP + -0x34) =
                                     (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 |
                                     (*(uint *)(unaff_EBP + -0x34) & 0xff00 |
                                     *(int *)(unaff_EBP + -0x34) << 0x10) << 8;
                              }
                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                (*(undefined4 *)(unaff_EBP + -0x178),
                                                 unaff_EBP + -0x34,4,unaff_EBP + -0x140);
                              if (iVar4 == 0) {
                                *(undefined1 *)(unaff_EBP + -0xe) = 0xff;
                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                  (*(undefined4 *)(unaff_EBP + -0x178),
                                                   unaff_EBP + -0xe,1,unaff_EBP + -0x144);
                                if (iVar4 == 0) {
                                  *(undefined1 *)(unaff_EBP + -0xd) = 0x3c;
                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                    (*(undefined4 *)(unaff_EBP + -0x178),
                                                     unaff_EBP + -0xd,1,unaff_EBP + -0x148);
                                  if (iVar4 == 0) {
                                    uVar5 = *(uint *)(iVar9 + 0x28);
                                    *(uint *)(unaff_EBP + -0x30) = uVar5;
                                    if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                      *(uint *)(unaff_EBP + -0x30) =
                                           (uVar5 >> 0x10 | uVar5 & 0xff0000) >> 8 |
                                           (*(int *)(unaff_EBP + -0x30) << 0x10 |
                                           *(uint *)(unaff_EBP + -0x30) & 0xff00) << 8;
                                    }
                                    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                      (*(undefined4 *)(unaff_EBP + -0x178),
                                                       unaff_EBP + -0x30,4,unaff_EBP + -0x14c);
                                    if (iVar4 == 0) {
                                      *(double *)(unaff_EBP + -0x180) =
                                           (double)*(int *)(iVar9 + 0x2c);
                                      *(float10 *)(unaff_EBP + -0x1c4) =
                                           (float10)*(double *)(unaff_EBP + -0x180);
                                      FID_conflict__memcpy
                                                ((void *)(unaff_EBP + -0x1a0),
                                                 (void *)(unaff_EBP + -0x1c4),10);
                                      *(undefined4 *)(unaff_EBP + -0x1b8) =
                                           *(undefined4 *)(unaff_EBP + -0x1a0);
                                      *(undefined4 *)(unaff_EBP + -0x1b4) =
                                           *(undefined4 *)(unaff_EBP + -0x19c);
                                      *(undefined2 *)(unaff_EBP + -0x1b0) =
                                           *(undefined2 *)(unaff_EBP + -0x198);
                                      FID_conflict__memcpy
                                                ((void *)(unaff_EBP + -0x194),
                                                 (void *)(unaff_EBP + -0x1b8),10);
                                      if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                        uVar5 = 0;
                                        do {
                                          puVar1 = (undefined1 *)(unaff_EBP + -0x194 + uVar5);
                                          puVar7 = (undefined1 *)((unaff_EBP + -0x18b) - uVar5);
                                          uVar2 = *puVar1;
                                          uVar5 = uVar5 + 1;
                                          *puVar1 = *puVar7;
                                          *puVar7 = uVar2;
                                        } while (uVar5 < 5);
                                      }
                                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                        (*(undefined4 *)(unaff_EBP + -0x178),
                                                         unaff_EBP + -0x194,10,unaff_EBP + -0x150);
                                      if (iVar4 == 0) {
                                        *(undefined4 *)(unaff_EBP + -0x84) = 0;
                                        uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                        *(uint *)(unaff_EBP + -0x84) = uVar5;
                                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                          (*(undefined4 *)(unaff_EBP + -0x178),
                                                           unaff_EBP + -0x84,4,unaff_EBP + -0x154);
                                        if (iVar4 == 0) {
                                          *(undefined4 *)(unaff_EBP + -0x80) = 0;
                                          uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                          *(uint *)(unaff_EBP + -0x80) = uVar5;
                                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c
                                                              ))(*(undefined4 *)(unaff_EBP + -0x178)
                                                                 ,unaff_EBP + -0x80,4,
                                                                 unaff_EBP + -0x158);
                                          if (iVar4 == 0) {
                                            *(undefined4 *)(unaff_EBP + -0x7c) = 0;
                                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                0x1c))(*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x7c,4,
                                                                       unaff_EBP + -0x15c);
                                            if (iVar4 == 0) {
                                              uVar8 = *(undefined4 *)(iVar9 + 0x44);
                                              *(short *)(unaff_EBP + -0x14) = (short)uVar8;
                                              if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                                *(short *)(unaff_EBP + -0x14) =
                                                     (short)CONCAT31((int3)uVar8,
                                                                     *(undefined1 *)
                                                                      (unaff_EBP + -0x13));
                                              }
                                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                  0x1c))(*(undefined4 *)
                                                                          (unaff_EBP + -0x178),
                                                                         unaff_EBP + -0x14,2,
                                                                         unaff_EBP + -0x160);
                                              if (iVar4 == 0) {
                                                *(undefined2 *)(unaff_EBP + -0x16) = 0;
                                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178)
                                                                    + 0x1c))
                                                                  (*(undefined4 *)
                                                                    (unaff_EBP + -0x178),
                                                                   unaff_EBP + -0x16,2,
                                                                   unaff_EBP + -0x164);
                                                if (iVar4 == 0) {
                                                  *(undefined4 *)(unaff_EBP + -0x78) = 0;
                                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178
                                                                                 ) + 0x1c))
                                                                    (*(undefined4 *)
                                                                      (unaff_EBP + -0x178),
                                                                     unaff_EBP + -0x78,4,
                                                                     unaff_EBP + -0x168);
                                                  if (iVar4 == 0) {
                                                    *(undefined4 *)(unaff_EBP + -0x74) = 0;
                                                    iVar4 = (**(code **)(**(int **)(unaff_EBP +
                                                                                   -0x178) + 0x1c))
                                                                      (*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x74,4,
                                                                       unaff_EBP + -0x16c);
                                                    if (iVar4 == 0) {
                                                      iVar6 = unaff_EBP + -0x70;
                                                      *(undefined4 *)(unaff_EBP + -0x70) = 0;
                                                      iVar9 = unaff_EBP + -0x170;
                                                      uVar8 = 4;
                                                      goto LAB_1000bed8;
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
                  else {
                    *(undefined4 *)(unaff_EBP + -0xa4) = 0;
                    uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                    *(uint *)(unaff_EBP + -0xa4) = uVar5;
                    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                      (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0xa4,4,
                                       unaff_EBP + -0xcc);
                    if (iVar4 == 0) {
                      uVar5 = *(uint *)(iVar9 + 0x4c);
                      *(uint *)(unaff_EBP + -100) = uVar5;
                      if (*(char *)(unaff_EBP + -0x174) != '\0') {
                        *(uint *)(unaff_EBP + -100) =
                             (uVar5 & 0xff0000 | uVar5 >> 0x10) >> 8 |
                             (*(uint *)(unaff_EBP + -100) & 0xff00 |
                             *(int *)(unaff_EBP + -100) << 0x10) << 8;
                      }
                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -100,4,
                                         unaff_EBP + -0xd0);
                      if (iVar4 == 0) {
                        *(int *)(unaff_EBP + -0x60) = *(int *)(iVar9 + 0x2c) << 0x10;
                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                          *(uint *)(unaff_EBP + -0x60) =
                               (*(uint *)(unaff_EBP + -0x60) >> 0x10 |
                               *(uint *)(unaff_EBP + -0x60) & 0xff0000) >> 8;
                        }
                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x60,4,
                                           unaff_EBP + -0xd4);
                        if (iVar4 == 0) {
                          uVar5 = *(uint *)(iVar9 + 0x10);
                          *(uint *)(unaff_EBP + -0x5c) = uVar5;
                          if (*(char *)(unaff_EBP + -0x174) != '\0') {
                            *(uint *)(unaff_EBP + -0x5c) =
                                 (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                 (*(uint *)(unaff_EBP + -0x5c) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x5c) >> 0x10) >> 8;
                          }
                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x5c,4
                                             ,unaff_EBP + -0xd8);
                          if (iVar4 == 0) {
                            uVar5 = *(uint *)(iVar9 + 0x18);
                            *(uint *)(unaff_EBP + -0x58) = uVar5;
                            if (*(char *)(unaff_EBP + -0x174) != '\0') {
                              *(uint *)(unaff_EBP + -0x58) =
                                   (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x58) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x58) >> 0x10) >> 8;
                            }
                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x178),unaff_EBP + -0x58
                                               ,4,unaff_EBP + -0xdc);
                            if (iVar4 == 0) {
                              *(undefined1 *)(unaff_EBP + -0x12) = 0xfe;
                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                (*(undefined4 *)(unaff_EBP + -0x178),
                                                 unaff_EBP + -0x12,1,unaff_EBP + -0xe0);
                              if (iVar4 == 0) {
                                *(undefined1 *)(unaff_EBP + -0x11) = 0x3c;
                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                  (*(undefined4 *)(unaff_EBP + -0x178),
                                                   unaff_EBP + -0x11,1,unaff_EBP + -0xe4);
                                if (iVar4 == 0) {
                                  uVar5 = *(uint *)(iVar9 + 0x28) >> 6;
                                  *(uint *)(unaff_EBP + -0x54) = uVar5;
                                  if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                    *(uint *)(unaff_EBP + -0x54) =
                                         (uVar5 & 0xff00 | uVar5 << 0x10) << 8 |
                                         (*(uint *)(unaff_EBP + -0x54) & 0xff0000 |
                                         *(uint *)(unaff_EBP + -0x54) >> 0x10) >> 8;
                                  }
                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                    (*(undefined4 *)(unaff_EBP + -0x178),
                                                     unaff_EBP + -0x54,4,unaff_EBP + -0xe8);
                                  if (iVar4 == 0) {
                                    *(double *)(unaff_EBP + -0x188) = (double)*(int *)(iVar9 + 0x2c)
                                    ;
                                    *(float10 *)(unaff_EBP + -0x1dc) =
                                         (float10)*(double *)(unaff_EBP + -0x188);
                                    FID_conflict__memcpy
                                              ((void *)(unaff_EBP + -0x1a0),
                                               (void *)(unaff_EBP + -0x1dc),10);
                                    *(undefined4 *)(unaff_EBP + -0x1d0) =
                                         *(undefined4 *)(unaff_EBP + -0x1a0);
                                    *(undefined4 *)(unaff_EBP + -0x1cc) =
                                         *(undefined4 *)(unaff_EBP + -0x19c);
                                    *(undefined2 *)(unaff_EBP + -0x1c8) =
                                         *(undefined2 *)(unaff_EBP + -0x198);
                                    FID_conflict__memcpy
                                              ((void *)(unaff_EBP + -0x1ac),
                                               (void *)(unaff_EBP + -0x1d0),10);
                                    if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                      uVar5 = 0;
                                      do {
                                        puVar1 = (undefined1 *)(unaff_EBP + -0x1ac + uVar5);
                                        puVar7 = (undefined1 *)((unaff_EBP + -0x1a3) - uVar5);
                                        uVar2 = *puVar1;
                                        uVar5 = uVar5 + 1;
                                        *puVar1 = *puVar7;
                                        *puVar7 = uVar2;
                                      } while (uVar5 < 5);
                                    }
                                    iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                      (*(undefined4 *)(unaff_EBP + -0x178),
                                                       unaff_EBP + -0x1ac,10,unaff_EBP + -0xec);
                                    if (iVar4 == 0) {
                                      *(undefined4 *)(unaff_EBP + -0xa0) = 0;
                                      uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                      *(uint *)(unaff_EBP + -0xa0) = uVar5;
                                      iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                        (*(undefined4 *)(unaff_EBP + -0x178),
                                                         unaff_EBP + -0xa0,4,unaff_EBP + -0xf0);
                                      if (iVar4 == 0) {
                                        *(undefined4 *)(unaff_EBP + -0x9c) = 0x696d6134;
                                        if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                          *(undefined4 *)(unaff_EBP + -0x9c) = 0x34616d69;
                                        }
                                        iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c))
                                                          (*(undefined4 *)(unaff_EBP + -0x178),
                                                           unaff_EBP + -0x9c,4,unaff_EBP + -0xf4);
                                        if (iVar4 == 0) {
                                          *(undefined4 *)(unaff_EBP + -0x98) = 0;
                                          iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) + 0x1c
                                                              ))(*(undefined4 *)(unaff_EBP + -0x178)
                                                                 ,unaff_EBP + -0x98,4,
                                                                 unaff_EBP + -0xf8);
                                          if (iVar4 == 0) {
                                            *(undefined4 *)(unaff_EBP + -0x94) = 0;
                                            uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                            *(uint *)(unaff_EBP + -0x94) = uVar5;
                                            iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                0x1c))(*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x94,4,
                                                                       unaff_EBP + -0xfc);
                                            if (iVar4 == 0) {
                                              *(undefined4 *)(unaff_EBP + -0x90) = 0;
                                              uVar5 = FUN_1000bf28((void *)(unaff_EBP + -0x178),0);
                                              *(uint *)(unaff_EBP + -0x90) = uVar5;
                                              iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178) +
                                                                  0x1c))(*(undefined4 *)
                                                                          (unaff_EBP + -0x178),
                                                                         unaff_EBP + -0x90,4,
                                                                         unaff_EBP + -0x100);
                                              if (iVar4 == 0) {
                                                *(undefined2 *)(unaff_EBP + -0x1e) = 0xffff;
                                                if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                                  *(undefined2 *)(unaff_EBP + -0x1e) = 0xffff;
                                                }
                                                iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178)
                                                                    + 0x1c))
                                                                  (*(undefined4 *)
                                                                    (unaff_EBP + -0x178),
                                                                   unaff_EBP + -0x1e,2,
                                                                   unaff_EBP + -0x104);
                                                if (iVar4 == 0) {
                                                  *(undefined2 *)(unaff_EBP + -0x1c) = 0;
                                                  iVar4 = (**(code **)(**(int **)(unaff_EBP + -0x178
                                                                                 ) + 0x1c))
                                                                    (*(undefined4 *)
                                                                      (unaff_EBP + -0x178),
                                                                     unaff_EBP + -0x1c,2,
                                                                     unaff_EBP + -0x108);
                                                  if (iVar4 == 0) {
                                                    *(undefined2 *)(unaff_EBP + -0x1a) = 0;
                                                    iVar4 = (**(code **)(**(int **)(unaff_EBP +
                                                                                   -0x178) + 0x1c))
                                                                      (*(undefined4 *)
                                                                        (unaff_EBP + -0x178),
                                                                       unaff_EBP + -0x1a,2,
                                                                       unaff_EBP + -0x10c);
                                                    if (iVar4 == 0) {
                                                      *(undefined2 *)(unaff_EBP + -0x18) = 2;
                                                      if (*(char *)(unaff_EBP + -0x174) != '\0') {
                                                        *(undefined2 *)(unaff_EBP + -0x18) = 0x200;
                                                      }
                                                      iVar9 = unaff_EBP + -0x110;
                                                      iVar6 = unaff_EBP + -0x18;
                                                      uVar8 = 2;
                                                      goto LAB_1000bed8;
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
  *(int *)(unaff_EBP + -0x2c) = iVar4;
LAB_1000bef1:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_1000bf1d();
  uVar8 = *(undefined4 *)(unaff_EBP + -0x2c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar8;
}


