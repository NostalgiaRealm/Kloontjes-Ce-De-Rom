
/* ==== FUN_1002a05b @ 1002a05b ==== 
 * signature: undefined FUN_1002a05b(void)
 * body: 1002a05b-1002a0be;1002a0c4-1002a114;1002a11a-1002a169;1002a16f-1002a1ae;1002a1b4-1002a21d;1002a223-1002a3c3
 */

void FUN_1002a05b(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EBP;
  
  uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x74))(*(undefined4 *)(unaff_EBP + -0x164));
  *(undefined2 *)(unaff_EBP + -0x15c) = uVar1;
  if (*(int *)(unaff_EBP + 0x14) != 0) {
    *(short *)(unaff_EBP + -0x138) = *(short *)(unaff_EBP + -0x15c) + 1;
  }
  uVar2 = FUN_10028326(*(int *)(unaff_EBP + 8),(int *)(unaff_EBP + -0x28),
                       (int *)(unaff_EBP + -0x168));
  *(undefined4 *)(unaff_EBP + -0x2c) = uVar2;
  if (*(int *)(unaff_EBP + -0x2c) == 0) {
    thunk_FUN_1002a3c4();
    return;
  }
  iVar3 = FUN_10009ce0(*(int *)(unaff_EBP + -0x2c));
  if (iVar3 == 0) {
    iVar3 = FUN_10009ce0(*(int *)(unaff_EBP + -0x2c));
    if (iVar3 == 0) {
      iVar3 = FUN_10009ce0(*(int *)(unaff_EBP + -0x2c));
      if (iVar3 == 0) {
        *(undefined4 *)(unaff_EBP + -0x134) = *(undefined4 *)(unaff_EBP + -0x2c);
        while( true ) {
          pcVar4 = FUN_10027d55(*(char **)(unaff_EBP + -0x2c),1,
                                (ushort)*(undefined4 *)(unaff_EBP + -0x158));
          *(char **)(unaff_EBP + -0x134) = pcVar4;
          if (*(int *)(unaff_EBP + -0x134) == 0) {
            if (*(int *)(unaff_EBP + -0x2c) != 0) {
              *(undefined4 *)(unaff_EBP + -0x16c) = *(undefined4 *)(unaff_EBP + -0x2c);
              *(undefined4 *)(unaff_EBP + -0x170) = *(undefined4 *)(unaff_EBP + -0x16c);
              FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x170));
            }
            FUN_1002a41b();
            return;
          }
          iVar3 = FUN_10002ca0(*(int *)(unaff_EBP + -0x134));
          if (iVar3 == 0) {
            thunk_FUN_1002a3c4();
            return;
          }
          *(short *)(unaff_EBP + -0x158) = *(short *)(unaff_EBP + -0x158) + 1;
          uVar2 = FUN_1002ac7a(unaff_EBP + -300,*(int *)(unaff_EBP + -0x134),
                               (undefined4 *)(unaff_EBP + -4),(short *)(unaff_EBP + -0x30));
          *(undefined4 *)(unaff_EBP + -0x168) = uVar2;
          if (*(int *)(unaff_EBP + -0x168) != 0) {
            thunk_FUN_1002a3c4();
            return;
          }
          uVar2 = FUN_10029cc4(*(void **)(unaff_EBP + -0x174),*(int *)(unaff_EBP + -0x164),0);
          *(short *)(unaff_EBP + -0x160) = (short)uVar2;
          uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x8c))
                            (*(undefined4 *)(unaff_EBP + -0x164),*(undefined4 *)(unaff_EBP + -0x160)
                             ,unaff_EBP + -300,*(undefined4 *)(unaff_EBP + -0x138),
                             unaff_EBP + -0x138);
          *(undefined4 *)(unaff_EBP + -0x168) = uVar2;
          if (*(int *)(unaff_EBP + -0x168) != 0) break;
          uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x74))
                            (*(undefined4 *)(unaff_EBP + -0x164));
          *(undefined2 *)(unaff_EBP + -0x15c) = uVar1;
          *(short *)(unaff_EBP + -0x130) = *(short *)(unaff_EBP + -0x138) + 1;
          while (*(short *)(unaff_EBP + -0x130) <= *(short *)(unaff_EBP + -0x15c)) {
            iVar3 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x78))
                              (*(undefined4 *)(unaff_EBP + -0x164),
                               *(undefined4 *)(unaff_EBP + -0x130));
            if (iVar3 != 0) {
              FUN_1002afca(*(void **)(unaff_EBP + -0x174),*(int *)(unaff_EBP + -0x164),
                           *(short *)(unaff_EBP + -0x130) + -1,1);
            }
            *(short *)(unaff_EBP + -0x130) = *(short *)(unaff_EBP + -0x130) + 1;
          }
          if (*(int *)(unaff_EBP + -4) != 0) {
            *(undefined4 *)(unaff_EBP + -0x154) = *(undefined4 *)(unaff_EBP + -0x2c);
            *(undefined4 *)(unaff_EBP + -0x150) =
                 *(undefined4 *)(*(int *)(unaff_EBP + -0x174) + 0x954);
            *(undefined2 *)(unaff_EBP + -0x14c) =
                 *(undefined2 *)(*(int *)(unaff_EBP + -0x174) + 0x94c);
            *(undefined4 *)(unaff_EBP + -0x148) =
                 *(undefined4 *)(*(int *)(unaff_EBP + -0x174) + 0x950);
            *(undefined2 *)(unaff_EBP + -0x13c) = *(undefined2 *)(unaff_EBP + -0x30);
            *(undefined4 *)(unaff_EBP + -0x144) = *(undefined4 *)(unaff_EBP + -0x164);
            *(undefined2 *)(unaff_EBP + -0x140) = *(undefined2 *)(unaff_EBP + -0x138);
            uVar2 = FUN_10029cc4(*(void **)(unaff_EBP + -0x174),*(int *)(unaff_EBP + -0x164),0);
            *(short *)(unaff_EBP + -0x13e) = (short)uVar2;
            uVar2 = FUN_10029462(*(void **)(unaff_EBP + -0x174),(int *)(unaff_EBP + -0x154),1);
            *(undefined4 *)(unaff_EBP + -0x168) = uVar2;
            if (*(int *)(unaff_EBP + -0x168) == 0) {
              uVar2 = (**(code **)(**(int **)(unaff_EBP + -0x174) + 0x94))
                                (*(undefined4 *)(unaff_EBP + -0x164),
                                 *(undefined4 *)(unaff_EBP + -0x138));
              *(undefined4 *)(unaff_EBP + -0x168) = uVar2;
            }
            **(undefined2 **)(unaff_EBP + 0x10) = *(undefined2 *)(unaff_EBP + -0x14c);
            FUN_100293f1(*(void **)(unaff_EBP + -0x174),
                         *(int *)(*(int *)(unaff_EBP + -0x174) + 0x18));
          }
          *(short *)(unaff_EBP + -0x138) = *(short *)(unaff_EBP + -0x138) + 1;
        }
        thunk_FUN_1002a3c4();
        return;
      }
    }
  }
  *(undefined4 *)(unaff_EBP + -0x168) = 0xffffe0b2;
  thunk_FUN_1002a3c4();
  return;
}


