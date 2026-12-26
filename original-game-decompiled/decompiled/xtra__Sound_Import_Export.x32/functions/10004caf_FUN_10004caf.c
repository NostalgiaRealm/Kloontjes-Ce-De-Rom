
/* ==== FUN_10004caf @ 10004caf ==== 
 * signature: undefined4 __stdcall FUN_10004caf(void)
 * body: 10004caf-10005055
 */

undefined4 FUN_10004caf(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBP;
  uint uVar8;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar7 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  piVar4 = *(int **)(iVar7 + 0xc);
  (**(code **)(*piVar4 + 4))(piVar4);
  *(int **)(unaff_EBP + -0x18) = piVar4;
  iVar5 = *(int *)(unaff_EBP + 0xc);
  *(undefined1 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar5 + 0x44);
  iVar7 = FUN_1000260d((int *)(iVar5 + 0x34),&DAT_10017158);
  if (iVar7 == 0) {
    uVar8 = *(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 8);
  }
  else {
    uVar8 = *(uint *)(iVar5 + 4);
  }
  *(undefined4 *)(unaff_EBP + -0x10) = 0x46464952;
  if (*(char *)(unaff_EBP + -0x14) != '\0') {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x52494646;
  }
  iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20);
  if (iVar7 == 0) {
    uVar1 = uVar8 + 0x26;
    *(uint *)(unaff_EBP + -0x10) = uVar1;
    if (*(char *)(unaff_EBP + -0x14) != '\0') {
      *(uint *)(unaff_EBP + -0x10) =
           (uVar1 & 0xff00 | uVar1 * 0x10000) << 8 |
           (*(uint *)(unaff_EBP + -0x10) & 0xff0000 | *(uint *)(unaff_EBP + -0x10) >> 0x10) >> 8;
    }
    iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20);
    if (iVar7 == 0) {
      *(undefined4 *)(unaff_EBP + -0x10) = 0x45564157;
      if (*(char *)(unaff_EBP + -0x14) != '\0') {
        *(undefined4 *)(unaff_EBP + -0x10) = 0x57415645;
      }
      iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20);
      if (iVar7 == 0) {
        uVar1 = *(uint *)(iVar5 + 0x2c);
        uVar2 = *(undefined2 *)(iVar5 + 0x44);
        uVar6 = *(undefined4 *)(iVar5 + 0x30);
        *(undefined2 *)(unaff_EBP + -0x32) = *(undefined2 *)(iVar5 + 0x4c);
        *(undefined4 *)(unaff_EBP + -0x2c) = uVar6;
        uVar3 = *(undefined2 *)(iVar5 + 0x50);
        *(undefined4 *)(unaff_EBP + -0x10) = 0x20746d66;
        *(undefined2 *)(unaff_EBP + -0x28) = uVar3;
        *(undefined2 *)(unaff_EBP + -0x26) = uVar2;
        if (*(char *)(unaff_EBP + -0x14) != '\0') {
          *(undefined4 *)(unaff_EBP + -0x10) = 0x666d7420;
        }
        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,unaff_EBP + -0x20)
        ;
        if (iVar7 == 0) {
          *(undefined4 *)(unaff_EBP + -0x10) = 0x12;
          if (*(char *)(unaff_EBP + -0x14) != '\0') {
            *(undefined4 *)(unaff_EBP + -0x10) = 0x12000000;
          }
          iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                             unaff_EBP + -0x20);
          if (iVar7 == 0) {
            *(undefined2 *)(unaff_EBP + -0xe) = 1;
            if (*(char *)(unaff_EBP + -0x14) != '\0') {
              *(undefined2 *)(unaff_EBP + -0xe) = 0x100;
            }
            iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                               unaff_EBP + -0x20);
            if (iVar7 == 0) {
              *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0x32);
              if (*(char *)(unaff_EBP + -0x14) != '\0') {
                *(ushort *)(unaff_EBP + -0xe) =
                     CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x32),
                              *(undefined1 *)(unaff_EBP + -0x31));
              }
              iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                 unaff_EBP + -0x20);
              if (iVar7 == 0) {
                *(uint *)(unaff_EBP + -0x10) = uVar1;
                if (*(char *)(unaff_EBP + -0x14) != '\0') {
                  *(uint *)(unaff_EBP + -0x10) =
                       (uVar1 & 0xff00 | uVar1 << 0x10) << 8 |
                       (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
                }
                iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                  (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                   unaff_EBP + -0x20);
                if (iVar7 == 0) {
                  uVar1 = *(uint *)(unaff_EBP + -0x2c);
                  *(uint *)(unaff_EBP + -0x10) = uVar1;
                  if (*(char *)(unaff_EBP + -0x14) != '\0') {
                    *(uint *)(unaff_EBP + -0x10) =
                         (uVar1 & 0xff00 | uVar1 << 0x10) << 8 |
                         (*(uint *)(unaff_EBP + -0x2c) & 0xff0000 |
                         *(uint *)(unaff_EBP + -0x2c) >> 0x10) >> 8;
                  }
                  iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                    (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                     unaff_EBP + -0x20);
                  if (iVar7 == 0) {
                    *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0x28);
                    if (*(char *)(unaff_EBP + -0x14) != '\0') {
                      *(ushort *)(unaff_EBP + -0xe) =
                           CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x28),
                                    *(undefined1 *)(unaff_EBP + -0x27));
                    }
                    iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                      (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                       unaff_EBP + -0x20);
                    if (iVar7 == 0) {
                      *(undefined2 *)(unaff_EBP + -0xe) = *(undefined2 *)(unaff_EBP + -0x26);
                      if (*(char *)(unaff_EBP + -0x14) != '\0') {
                        *(ushort *)(unaff_EBP + -0xe) =
                             CONCAT11((char)*(undefined2 *)(unaff_EBP + -0x26),
                                      *(undefined1 *)(unaff_EBP + -0x25));
                      }
                      iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                        (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                         unaff_EBP + -0x20);
                      if (iVar7 == 0) {
                        *(undefined2 *)(unaff_EBP + -0xe) = 0;
                        iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                          (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0xe,2,
                                           unaff_EBP + -0x20);
                        if (iVar7 == 0) {
                          *(undefined4 *)(unaff_EBP + -0x10) = 0x61746164;
                          if (*(char *)(unaff_EBP + -0x14) != '\0') {
                            *(undefined4 *)(unaff_EBP + -0x10) = 0x64617461;
                          }
                          iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                            (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,4,
                                             unaff_EBP + -0x20);
                          if (iVar7 == 0) {
                            *(uint *)(unaff_EBP + -0x10) = uVar8;
                            if (*(char *)(unaff_EBP + -0x14) != '\0') {
                              *(uint *)(unaff_EBP + -0x10) =
                                   (uVar8 & 0xff00 | uVar8 << 0x10) << 8 |
                                   (uVar8 & 0xff0000 | uVar8 >> 0x10) >> 8;
                            }
                            iVar7 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x1c))
                                              (*(undefined4 *)(unaff_EBP + -0x18),unaff_EBP + -0x10,
                                               4,unaff_EBP + -0x20);
                            if (iVar7 == 0) goto LAB_10005034;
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
  *(int *)(unaff_EBP + -0x1c) = iVar7;
LAB_10005034:
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10005060();
  uVar6 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar6;
}


