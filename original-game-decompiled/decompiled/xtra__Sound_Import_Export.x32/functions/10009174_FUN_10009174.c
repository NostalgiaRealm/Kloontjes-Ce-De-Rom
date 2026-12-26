
/* ==== FUN_10009174 @ 10009174 ==== 
 * signature: undefined4 __stdcall FUN_10009174(void)
 * body: 10009174-10009efb
 */

undefined4 FUN_10009174(void)

{
  undefined1 *puVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  int *piVar12;
  int unaff_EBP;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  (**(code **)(**(int **)(unaff_EBP + 0xc) + 4))(*(undefined4 *)(unaff_EBP + 0xc));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined1 *)(unaff_EBP + -0x14) = 1;
  iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
  if (iVar8 == 0) {
    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
    if (iVar8 == 0) {
      uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
      if (*(char *)(unaff_EBP + -0x14) != '\0') {
        uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
      }
      *(undefined2 *)(unaff_EBP + -0xe) = uVar11;
      *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0xe);
    }
    if (iVar8 == 0) {
      iVar8 = 1;
      if (0 < *(short *)(unaff_EBP + -0xe)) {
        do {
          iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x1e,2,
                             unaff_EBP + -0x70);
          if (iVar9 != 0) {
            *(int *)(unaff_EBP + -0x1c) = iVar9;
            goto LAB_10009ec9;
          }
          iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x78,4,
                             unaff_EBP + -0x74);
          if (iVar9 != 0) {
            *(int *)(unaff_EBP + -0x1c) = iVar9;
            goto LAB_10009ec9;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 <= *(short *)(unaff_EBP + -0xe));
      }
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,unaff_EBP + -0x20);
      if (iVar8 == 0) {
        uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
        if (*(char *)(unaff_EBP + -0x14) != '\0') {
          uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
        }
        *(undefined2 *)(unaff_EBP + -0xe) = uVar11;
        *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0xe);
      }
      if (iVar8 == 0) {
        iVar8 = 1;
        if (0 < *(short *)(unaff_EBP + -0xe)) {
          do {
            iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x1e,2,
                               unaff_EBP + -0x74);
            if (iVar9 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar9;
              goto LAB_10009ec9;
            }
            iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x6e,2,
                               unaff_EBP + -0x78);
            if (iVar9 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar9;
              goto LAB_10009ec9;
            }
            iVar9 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x80,4,
                               unaff_EBP + -0x7c);
            if (iVar9 != 0) {
              *(int *)(unaff_EBP + -0x1c) = iVar9;
              goto LAB_10009ec9;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 <= *(short *)(unaff_EBP + -0xe));
        }
        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20)
        ;
        if (iVar8 == 0) {
          if (*(char *)(unaff_EBP + -0x14) == '\0') {
            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
          }
          else {
            *(uint *)(unaff_EBP + -0x10) =
                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10) << 8
                 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 | *(uint *)(unaff_EBP + -0x10) >> 0x10)
                   >> 8;
          }
          *(undefined4 *)(unaff_EBP + -0x6c) = *(undefined4 *)(unaff_EBP + -0x10);
        }
        if (iVar8 == 0) {
          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                             unaff_EBP + -0x20);
          if (iVar8 == 0) {
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              *(undefined4 *)(unaff_EBP + -0x68) = *(undefined4 *)(unaff_EBP + -0x10);
            }
            else {
              *(uint *)(unaff_EBP + -0x68) =
                   (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10) <<
                   8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                       *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
            }
            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                               unaff_EBP + -0x20);
            if (iVar8 == 0) {
              if (*(char *)(unaff_EBP + -0x14) == '\0') {
                *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x10);
              }
              else {
                *(uint *)(unaff_EBP + -100) =
                     (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10)
                     << 8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                            *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
              }
              iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                 unaff_EBP + -0x20);
              if (iVar8 == 0) {
                if (*(char *)(unaff_EBP + -0x14) == '\0') {
                  *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x10);
                }
                else {
                  *(uint *)(unaff_EBP + -0x60) =
                       (*(uint *)(unaff_EBP + -0x10) & 0xff00 | *(int *)(unaff_EBP + -0x10) << 0x10)
                       << 8 | (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                              *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                }
                iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                  (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                   unaff_EBP + -0x20);
                if (iVar8 == 0) {
                  if (*(char *)(unaff_EBP + -0x14) == '\0') {
                    *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x10);
                  }
                  else {
                    *(uint *)(unaff_EBP + -0x5c) =
                         (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                         *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                         (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                         *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                  }
                  iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x58,1,
                                     unaff_EBP + -0x10);
                  if (iVar8 == 0) {
                    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x57,1,
                                       unaff_EBP + -0x10);
                    if (iVar8 == 0) {
                      *(uint *)(unaff_EBP + -100) = *(uint *)(unaff_EBP + -100) >> 0x10;
                      cVar2 = *(char *)(unaff_EBP + -0x58);
                      if (cVar2 == '\0') {
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x24);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = *(int *)(unaff_EBP + -0x24);
                        piVar12 = *(int **)(unaff_EBP + 0x10);
                        *piVar12 = iVar8;
                        piVar12[0x11] = 8;
                        piVar12[0x12] = 1;
                        piVar12[0x13] = 1;
                        piVar12[0x14] = 1;
                        iVar9 = *(int *)(unaff_EBP + -0x68);
                        piVar12[1] = iVar9;
                        piVar12[2] = iVar8;
                        piVar12[3] = 0;
                        iVar6 = *(int *)(unaff_EBP + -0x60);
                        piVar12[4] = iVar6;
                        piVar12[5] = iVar6;
                        iVar6 = *(int *)(unaff_EBP + -0x5c);
                        piVar12[6] = iVar6;
                        piVar12[7] = iVar6;
                        piVar12[8] = iVar8 + iVar9;
                        piVar12[9] = iVar9;
                        piVar12[10] = iVar9;
                        iVar8 = *(int *)(unaff_EBP + -100);
                        piVar12[0xb] = iVar8;
                        piVar12[0xc] = iVar8;
                      }
                      else {
                        if (cVar2 == -2) {
                          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                             unaff_EBP + -0x20);
                          if (iVar8 == 0) {
                            if (*(char *)(unaff_EBP + -0x14) == '\0') {
                              *(undefined4 *)(unaff_EBP + -0x54) =
                                   *(undefined4 *)(unaff_EBP + -0x10);
                            }
                            else {
                              *(uint *)(unaff_EBP + -0x54) =
                                   (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                   *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                   (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                   *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                            }
                            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x50,
                                               10,unaff_EBP + -0x10);
                            if (iVar8 == 0) {
                              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                uVar13 = 0;
                                do {
                                  puVar1 = (undefined1 *)(unaff_EBP + -0x50 + uVar13);
                                  puVar14 = (undefined1 *)((unaff_EBP + -0x47) - uVar13);
                                  uVar3 = *puVar1;
                                  uVar13 = uVar13 + 1;
                                  *puVar1 = *puVar14;
                                  *puVar14 = uVar3;
                                } while (uVar13 < 5);
                              }
                              iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                (*(undefined4 *)(unaff_EBP + -0x18),
                                                 unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                              if (iVar8 == 0) {
                                if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                  *(undefined4 *)(unaff_EBP + -0x10) =
                                       *(undefined4 *)(unaff_EBP + -0x10);
                                }
                                else {
                                  *(uint *)(unaff_EBP + -0x10) =
                                       (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                       *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                       (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                       *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                }
                                *(undefined4 *)(unaff_EBP + -0x44) =
                                     *(undefined4 *)(unaff_EBP + -0x10);
                              }
                              if (iVar8 == 0) {
                                iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                  (*(undefined4 *)(unaff_EBP + -0x18),
                                                   unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                if (iVar8 == 0) {
                                  if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                    *(undefined4 *)(unaff_EBP + -0x40) =
                                         *(undefined4 *)(unaff_EBP + -0x10);
                                  }
                                  else {
                                    *(uint *)(unaff_EBP + -0x40) =
                                         (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                         *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                         (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                         *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                  }
                                  iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                    (*(undefined4 *)(unaff_EBP + -0x18),
                                                     unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                  if (iVar8 == 0) {
                                    if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                      *(undefined4 *)(unaff_EBP + -0x3c) =
                                           *(undefined4 *)(unaff_EBP + -0x10);
                                    }
                                    else {
                                      *(uint *)(unaff_EBP + -0x3c) =
                                           (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                           *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                           (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                           *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                    }
                                    iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                      (*(undefined4 *)(unaff_EBP + -0x18),
                                                       unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                    if (iVar8 == 0) {
                                      if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                        *(undefined4 *)(unaff_EBP + -0x10) =
                                             *(undefined4 *)(unaff_EBP + -0x10);
                                      }
                                      else {
                                        *(uint *)(unaff_EBP + -0x10) =
                                             (*(uint *)(unaff_EBP + -0x10) >> 0x10 |
                                             *(uint *)(unaff_EBP + -0x10) & 0xff0000) >> 8 |
                                             (*(int *)(unaff_EBP + -0x10) << 0x10 |
                                             *(uint *)(unaff_EBP + -0x10) & 0xff00) << 8;
                                      }
                                      *(undefined4 *)(unaff_EBP + -0x38) =
                                           *(undefined4 *)(unaff_EBP + -0x10);
                                    }
                                    if (iVar8 == 0) {
                                      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                        (*(undefined4 *)(unaff_EBP + -0x18),
                                                         unaff_EBP + -0x10,4,unaff_EBP + -0x20);
                                      if (iVar8 == 0) {
                                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                          *(undefined4 *)(unaff_EBP + -0x10) =
                                               *(undefined4 *)(unaff_EBP + -0x10);
                                        }
                                        else {
                                          *(uint *)(unaff_EBP + -0x10) =
                                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                                        }
                                        *(undefined4 *)(unaff_EBP + -0x34) =
                                             *(undefined4 *)(unaff_EBP + -0x10);
                                      }
                                      if (iVar8 == 0) {
                                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                                          (*(undefined4 *)(unaff_EBP + -0x18),
                                                           unaff_EBP + -0xe,2,unaff_EBP + -0x20);
                                        if (iVar8 == 0) {
                                          uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                          if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                            uVar11 = CONCAT11((char)uVar11,
                                                              *(undefined1 *)(unaff_EBP + -0xd));
                                          }
                                          *(undefined2 *)(unaff_EBP + -0x30) = uVar11;
                                          iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14)
                                                  )(*(undefined4 *)(unaff_EBP + -0x18),
                                                    unaff_EBP + -0xe,2,unaff_EBP + -0x20);
                                          if (iVar8 == 0) {
                                            uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                            if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                              uVar11 = CONCAT11((char)uVar11,
                                                                *(undefined1 *)(unaff_EBP + -0xd));
                                            }
                                            *(undefined2 *)(unaff_EBP + -0x2e) = uVar11;
                                            iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) +
                                                                0x14))(*(undefined4 *)
                                                                        (unaff_EBP + -0x18),
                                                                       unaff_EBP + -0xe,2,
                                                                       unaff_EBP + -0x20);
                                            if (iVar8 == 0) {
                                              if (*(char *)(unaff_EBP + -0x14) == '\0') {
                                                uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                              }
                                              else {
                                                uVar11 = CONCAT11(*(undefined1 *)(unaff_EBP + -0xe),
                                                                  *(undefined1 *)(unaff_EBP + -0xd))
                                                ;
                                              }
                                              *(undefined2 *)(unaff_EBP + -0x2c) = uVar11;
                                              iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) +
                                                                  0x14))(*(undefined4 *)
                                                                          (unaff_EBP + -0x18),
                                                                         unaff_EBP + -0xe,2,
                                                                         unaff_EBP + -0x20);
                                              if (iVar8 == 0) {
                                                uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                                                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                                                  uVar11 = CONCAT11((char)uVar11,
                                                                    *(undefined1 *)
                                                                     (unaff_EBP + -0xd));
                                                }
                                                *(undefined2 *)(unaff_EBP + -0x2a) = uVar11;
                                                iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) +
                                                                    0x20))(*(undefined4 *)
                                                                            (unaff_EBP + 0xc),
                                                                           unaff_EBP + -0x24);
                                                if (iVar8 == 0) {
                                                  piVar12 = *(int **)(unaff_EBP + 0x10);
                                                  *piVar12 = *(int *)(unaff_EBP + -0x24);
                                                  piVar12[0x12] = 2;
                                                  piVar12[0x11] = 0x10;
                                                  iVar8 = *(int *)(unaff_EBP + -0x68);
                                                  piVar12[0x13] = iVar8;
                                                  piVar12[10] = *(int *)(unaff_EBP + -0x54);
                                                  piVar12[0x14] = iVar8 * 2;
                                                  piVar5 = *(int **)(unaff_EBP + 0xc);
                                                  piVar12[1] = *(int *)(unaff_EBP + -0x68) *
                                                               *(int *)(unaff_EBP + -0x54) * 0x22;
                                                  iVar8 = (**(code **)(*piVar5 + 0x28))
                                                                    (*(undefined4 *)
                                                                      (unaff_EBP + 0xc),
                                                                     unaff_EBP + -0x24);
                                                  if (iVar8 == 0) {
                                                    iVar8 = *piVar12;
                                                    *(int *)(unaff_EBP + -0x24) =
                                                         *(int *)(unaff_EBP + -0x24) - iVar8;
                                                    if ((int)*(uint *)(unaff_EBP + -0x24) <
                                                        piVar12[1]) {
                                                      uVar13 = piVar12[0x13] * 0x22;
                                                      iVar9 = (*(uint *)(unaff_EBP + -0x24) / uVar13
                                                              ) * piVar12[0x13] * 0x22;
                                                      piVar12[1] = iVar9;
                                                      piVar12[10] = iVar9 / (int)uVar13;
                                                    }
                                                    piVar12[2] = iVar8;
                                                    piVar12[3] = 0;
                                                    piVar12[4] = *(int *)(unaff_EBP + -0x60);
                                                    uVar13 = piVar12[0x14];
                                                    piVar12[5] = *(uint *)(unaff_EBP + -0x60) /
                                                                 uVar13;
                                                    piVar12[6] = *(int *)(unaff_EBP + -0x5c);
                                                    piVar12[7] = *(uint *)(unaff_EBP + -0x5c) /
                                                                 uVar13;
                                                    piVar12[8] = iVar8 + piVar12[1] / (int)uVar13;
                                                    piVar12[9] = piVar12[1] / (int)uVar13;
                                                    iVar8 = *(int *)(unaff_EBP + -100);
                                                    piVar12[0xb] = iVar8;
                                                    piVar12[0xc] = piVar12[0x12] * iVar8;
                                                    piVar12[0x15] = 0x73076740;
                                                    piVar12[0x16] = 0x11d04f99;
                                                    piVar12[0x17] = -0x5fff1580;
                                                    piVar12[0x18] = 0x566908c9;
                                                    piVar5 = *(int **)(*(int *)(*(int *)(unaff_EBP +
                                                                                        8) + 4) + 8)
                                                    ;
                                                    iVar8 = (**(code **)(*piVar5 + 0xc))
                                                                      (piVar5,&DAT_10017428,
                                                                       &DAT_10017438,
                                                                       unaff_EBP + -0x28);
                                                    if (iVar8 == 0) {
                                                      iVar8 = (**(code **)(**(int **)(unaff_EBP +
                                                                                     -0x28) + 0x18))
                                                                        (*(undefined4 *)
                                                                          (unaff_EBP + -0x28),0,
                                                                         *(undefined2 *)
                                                                          (unaff_EBP + -0x30),
                                                                         piVar12,piVar12 + 0xd);
                                                      if (iVar8 != 0) {
                                                        *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                      }
                                                    }
                                                    else {
                                                      *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                    }
                                                  }
                                                  else {
                                                    *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                  }
                                                }
                                                else {
                                                  *(int *)(unaff_EBP + -0x1c) = iVar8;
                                                }
                                              }
                                              else {
                                                *(int *)(unaff_EBP + -0x1c) = iVar8;
                                              }
                                            }
                                            else {
                                              *(int *)(unaff_EBP + -0x1c) = iVar8;
                                            }
                                          }
                                          else {
                                            *(int *)(unaff_EBP + -0x1c) = iVar8;
                                          }
                                        }
                                        else {
                                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                                        }
                                      }
                                      else {
                                        *(int *)(unaff_EBP + -0x1c) = iVar8;
                                      }
                                    }
                                    else {
                                      *(int *)(unaff_EBP + -0x1c) = iVar8;
                                    }
                                  }
                                  else {
                                    *(int *)(unaff_EBP + -0x1c) = iVar8;
                                  }
                                }
                                else {
                                  *(int *)(unaff_EBP + -0x1c) = iVar8;
                                }
                              }
                              else {
                                *(int *)(unaff_EBP + -0x1c) = iVar8;
                              }
                            }
                            else {
                              *(int *)(unaff_EBP + -0x1c) = iVar8;
                            }
                          }
                          else {
                            *(int *)(unaff_EBP + -0x1c) = iVar8;
                          }
                          goto LAB_10009ec9;
                        }
                        if (cVar2 != -1) {
                          *(undefined4 *)(unaff_EBP + -0x1c) = 0x800412c2;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x54) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x54) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x50,10,
                                           unaff_EBP + -0x10);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar13 = 0;
                          do {
                            puVar1 = (undefined1 *)(unaff_EBP + -0x50 + uVar13);
                            puVar14 = (undefined1 *)((unaff_EBP + -0x47) - uVar13);
                            uVar3 = *puVar1;
                            uVar13 = uVar13 + 1;
                            *puVar1 = *puVar14;
                            *puVar14 = uVar3;
                          } while (uVar13 < 5);
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 == 0) {
                          if (*(char *)(unaff_EBP + -0x14) == '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
                          }
                          else {
                            *(uint *)(unaff_EBP + -0x10) =
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8 |
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                 *(int *)(unaff_EBP + -0x10) << 0x10) << 8;
                          }
                          *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 == 0) {
                          if (*(char *)(unaff_EBP + -0x14) == '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
                          }
                          else {
                            *(uint *)(unaff_EBP + -0x10) =
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                 *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                          }
                          *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 == 0) {
                          if (*(char *)(unaff_EBP + -0x14) == '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + -0x10);
                          }
                          else {
                            *(uint *)(unaff_EBP + -0x10) =
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                                 *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                                 (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                                 *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                          }
                          *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
                        }
                        *(undefined2 *)(unaff_EBP + -0x38) = uVar11;
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        uVar11 = *(undefined2 *)(unaff_EBP + -0xe);
                        if (*(char *)(unaff_EBP + -0x14) != '\0') {
                          uVar11 = CONCAT11((char)uVar11,*(undefined1 *)(unaff_EBP + -0xd));
                        }
                        *(undefined2 *)(unaff_EBP + -0x36) = uVar11;
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x34) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x30) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                           unaff_EBP + -0x20);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        if (*(char *)(unaff_EBP + -0x14) == '\0') {
                          *(undefined4 *)(unaff_EBP + -0x2c) = *(undefined4 *)(unaff_EBP + -0x10);
                        }
                        else {
                          *(uint *)(unaff_EBP + -0x2c) =
                               (*(uint *)(unaff_EBP + -0x10) & 0xff00 |
                               *(int *)(unaff_EBP + -0x10) << 0x10) << 8 |
                               (*(uint *)(unaff_EBP + -0x10) & 0xff0000 |
                               *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
                        }
                        iVar8 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x20))
                                          (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x24);
                        if (iVar8 != 0) {
                          *(int *)(unaff_EBP + -0x1c) = iVar8;
                          goto LAB_10009ec9;
                        }
                        iVar8 = *(int *)(unaff_EBP + -0x24);
                        piVar12 = *(int **)(unaff_EBP + 0x10);
                        *piVar12 = iVar8;
                        uVar4 = *(ushort *)(unaff_EBP + -0x38);
                        piVar12[0x11] = (uint)uVar4;
                        iVar10 = (int)(uVar4 + 7) >> 3;
                        piVar12[0x12] = iVar10;
                        iVar10 = iVar10 * *(int *)(unaff_EBP + -0x68);
                        piVar12[0x13] = *(int *)(unaff_EBP + -0x68);
                        piVar12[0x14] = iVar10;
                        iVar9 = *(int *)(unaff_EBP + -0x54);
                        piVar12[1] = iVar10 * iVar9;
                        piVar12[2] = iVar8;
                        piVar12[3] = 0;
                        iVar6 = *(int *)(unaff_EBP + -0x60);
                        piVar12[4] = iVar10 * iVar6;
                        piVar12[5] = iVar6;
                        iVar6 = *(int *)(unaff_EBP + -0x5c);
                        piVar12[6] = iVar10 * iVar6;
                        piVar12[7] = iVar6;
                        piVar12[8] = iVar10 * iVar9 + iVar8;
                        piVar12[9] = iVar9;
                        piVar12[10] = iVar9;
                        iVar8 = *(int *)(unaff_EBP + -100);
                        piVar12[0xb] = iVar8;
                        piVar12[0xc] = iVar8 * iVar10;
                      }
                      piVar12[0xd] = 0;
                      piVar12[0xe] = 0;
                      piVar12[0xf] = 0;
                      piVar12[0x10] = 0;
                      piVar12[0x15] = 0x73076740;
                      piVar12[0x16] = 0x11d04f99;
                      piVar12[0x17] = -0x5fff1580;
                      piVar12[0x18] = 0x566908c9;
                    }
                    else {
                      *(int *)(unaff_EBP + -0x1c) = iVar8;
                    }
                  }
                  else {
                    *(int *)(unaff_EBP + -0x1c) = iVar8;
                  }
                }
                else {
                  *(int *)(unaff_EBP + -0x1c) = iVar8;
                }
              }
              else {
                *(int *)(unaff_EBP + -0x1c) = iVar8;
              }
            }
            else {
              *(int *)(unaff_EBP + -0x1c) = iVar8;
            }
          }
          else {
            *(int *)(unaff_EBP + -0x1c) = iVar8;
          }
        }
        else {
          *(int *)(unaff_EBP + -0x1c) = iVar8;
        }
      }
      else {
        *(int *)(unaff_EBP + -0x1c) = iVar8;
      }
    }
    else {
      *(int *)(unaff_EBP + -0x1c) = iVar8;
    }
  }
  else {
    *(int *)(unaff_EBP + -0x1c) = iVar8;
  }
LAB_10009ec9:
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x28) + 8))(*(undefined4 *)(unaff_EBP + -0x28));
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10009f06();
  uVar7 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar7;
}


