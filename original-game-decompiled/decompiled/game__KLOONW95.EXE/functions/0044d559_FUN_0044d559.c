
/* ==== FUN_0044d559 @ 0044d559 ==== 
 * signature: undefined4 __stdcall FUN_0044d559(int * param_1)
 * body: 0044d559-0044d8e2
 */

undefined4 FUN_0044d559(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *unaff_ESI;
  undefined4 uVar4;
  
  uVar4 = 0;
  DAT_00527fcc = (int *)FUN_00502f4f(0x4c,2);
  if (DAT_00527fcc == (int *)0x0) {
    uVar4 = 0x80040002;
  }
  else {
    *(undefined4 *)(*DAT_00527fcc + 0x48) = 0xffffffff;
    piVar3 = FUN_004fba1e(0x2e,0x16,5);
    *(int **)*DAT_00527fcc = piVar3;
    if (*(int **)*DAT_00527fcc == (int *)0x0) {
      uVar4 = 0x80040002;
    }
    else {
      *(undefined4 *)(**(int **)*DAT_00527fcc + 0x14) = 0;
      piVar3 = FUN_004fba1e(0x2e,0x16,5);
      *(int **)(*DAT_00527fcc + 4) = piVar3;
      if (*(int **)(*DAT_00527fcc + 4) == (int *)0x0) {
        uVar4 = 0x80040002;
      }
      else {
        *(undefined4 *)(**(int **)(*DAT_00527fcc + 4) + 0x14) = 0;
        piVar3 = FUN_004fba1e(0x2e,0x16,5);
        *(int **)(*DAT_00527fcc + 8) = piVar3;
        if (*(int **)(*DAT_00527fcc + 8) == (int *)0x0) {
          uVar4 = 0x80040002;
        }
        else {
          *(undefined4 *)(**(int **)(*DAT_00527fcc + 8) + 0x14) = 0;
          piVar3 = FUN_004fba1e(0x2e,0x16,5);
          *(int **)(*DAT_00527fcc + 0xc) = piVar3;
          if (*(int **)(*DAT_00527fcc + 0xc) == (int *)0x0) {
            uVar4 = 0x80040002;
          }
          else {
            *(undefined4 *)(**(int **)(*DAT_00527fcc + 0xc) + 0x14) = 0;
            piVar3 = FUN_004fba1e(0x2e,0x16,5);
            *(int **)(*DAT_00527fcc + 0x10) = piVar3;
            if (*(int **)(*DAT_00527fcc + 0x10) == (int *)0x0) {
              uVar4 = 0x80040002;
            }
            else {
              *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x10) + 0x14) = 0;
              piVar3 = FUN_004fba1e(0x2e,0x16,5);
              *(int **)(*DAT_00527fcc + 0x14) = piVar3;
              if (*(int **)(*DAT_00527fcc + 0x14) == (int *)0x0) {
                uVar4 = 0x80040002;
              }
              else {
                *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x14) + 0x14) = 0;
                piVar3 = FUN_004fba1e(0x2e,0x16,5);
                *(int **)(*DAT_00527fcc + 0x18) = piVar3;
                if (*(int **)(*DAT_00527fcc + 0x18) == (int *)0x0) {
                  uVar4 = 0x80040002;
                }
                else {
                  *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x18) + 0x14) = 0;
                  piVar3 = FUN_004fba1e(0x2e,0x16,5);
                  *(int **)(*DAT_00527fcc + 0x1c) = piVar3;
                  if (*(int **)(*DAT_00527fcc + 0x1c) == (int *)0x0) {
                    uVar4 = 0x80040002;
                  }
                  else {
                    *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x1c) + 0x14) = 0;
                    piVar3 = FUN_004fba1e(0x2e,0x16,5);
                    *(int **)(*DAT_00527fcc + 0x20) = piVar3;
                    if (*(int **)(*DAT_00527fcc + 0x20) == (int *)0x0) {
                      uVar4 = 0x80040002;
                    }
                    else {
                      *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x20) + 0x14) = 0;
                      piVar3 = FUN_004fba1e(0x2e,0x16,5);
                      *(int **)(*DAT_00527fcc + 0x24) = piVar3;
                      if (*(int **)(*DAT_00527fcc + 0x24) == (int *)0x0) {
                        uVar4 = 0x80040002;
                      }
                      else {
                        *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x24) + 0x14) = 0;
                        piVar3 = FUN_004fba1e(0x2e,0x16,5);
                        *(int **)(*DAT_00527fcc + 0x28) = piVar3;
                        if (*(int **)(*DAT_00527fcc + 0x28) == (int *)0x0) {
                          uVar4 = 0x80040002;
                        }
                        else {
                          *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x28) + 0x14) = 0;
                          piVar3 = FUN_004fba1e(0x2e,0x16,5);
                          *(int **)(*DAT_00527fcc + 0x2c) = piVar3;
                          if (*(int **)(*DAT_00527fcc + 0x2c) == (int *)0x0) {
                            uVar4 = 0x80040002;
                          }
                          else {
                            *(undefined4 *)(**(int **)(*DAT_00527fcc + 0x2c) + 0x14) = 0;
                            piVar3 = FUN_004fba1e(0x1c,8,5);
                            *(int **)(*DAT_00527fcc + 0x30) = piVar3;
                            iVar1 = *DAT_00527fcc;
                            if (*(int *)(iVar1 + 0x30) == 0) {
                              uVar4 = 0x80040002;
                            }
                            else {
                              piVar3 = FUN_004fba1e(0x1c,8,5);
                              *(int **)(iVar1 + 0x34) = piVar3;
                              if (*(int *)(*DAT_00527fcc + 0x34) == 0) {
                                uVar4 = 0x80040002;
                              }
                              else {
                                FUN_00505750(param_1,(int *)&DAT_00523dd8,&DAT_00523b88,
                                             (int *)(*DAT_00527fcc + 0x38));
                                puVar2 = *(undefined4 **)(*DAT_00527fcc + 0x38);
                                (**(code **)*puVar2)(puVar2,&DAT_00523de8,*DAT_00527fcc + 0x3c);
                                FUN_00505750(unaff_ESI,(int *)&DAT_00523e88,&DAT_00523b28,
                                             (int *)(*DAT_00527fcc + 0x40));
                                puVar2 = *(undefined4 **)(*DAT_00527fcc + 0x40);
                                (**(code **)*puVar2)(puVar2,&DAT_00523e98,*DAT_00527fcc + 0x44);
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
  return uVar4;
}


