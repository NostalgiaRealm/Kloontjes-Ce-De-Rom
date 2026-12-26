
/* ==== FUN_1001dfff @ 1001dfff ==== 
 * signature: undefined FUN_1001dfff(void)
 * body: 1001dfff-1001e029;1001e02f-1001e076;1001e07c-1001e0ac;1001e0b2-1001e184;1001e18a-1001e1c1;1001e1c7-1001e1fc;1001e202-1001e2be;1001e2c4-1001e36b;1001e371-1001e3a4;1001e3aa-1001e40e;1001e414-1001e42c
 */

void FUN_1001dfff(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  
  uVar1 = FUN_10019f77(*(int *)(unaff_EBP + 8),unaff_EBP + -0x154);
  *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
  if (*(int *)(unaff_EBP + -0x160) != 0) {
    thunk_FUN_1001e42d();
    return;
  }
  iVar2 = FUN_1001f100((short *)(unaff_EBP + -0x138));
  if (iVar2 == 0) {
    uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x154) + 0x4c))
                      (*(undefined4 *)(unaff_EBP + -0x154),unaff_EBP + -0x110);
    *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
    if (*(int *)(unaff_EBP + -0x160) != 0) {
      thunk_FUN_1001e42d();
      return;
    }
    uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x110) + 0x10))
                      (*(undefined4 *)(unaff_EBP + -0x110),unaff_EBP + -0x158);
    *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
    if (*(int *)(unaff_EBP + -0x160) != 0) {
      thunk_FUN_1001e42d();
      return;
    }
  }
  *(undefined4 *)(unaff_EBP + -0x148) = 0;
  *(undefined4 *)(unaff_EBP + -0x14c) = *(undefined4 *)(unaff_EBP + -0x158);
  *(undefined4 *)(unaff_EBP + -0x13c) = *(undefined4 *)(unaff_EBP + 0x18);
  if (*(int *)(unaff_EBP + 0x1c) == 0) {
    if ((((*(int *)(unaff_EBP + 0x20) == 0) || (**(char **)(unaff_EBP + 0x20) == '\0')) ||
        (iVar2 = FUN_1001ea1b(*(byte **)(unaff_EBP + 0x20)), iVar2 == 0)) ||
       (iVar2 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x20))
                          (**(undefined4 **)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + 0x20),
                           unaff_EBP + -0x148), iVar2 != 0)) {
      uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x20))
                        (**(undefined4 **)(unaff_EBP + 8),s_defaultPalette_10040b10,
                         unaff_EBP + -0x108);
      *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
      if (*(int *)(unaff_EBP + -0x160) != 0) {
        thunk_FUN_1001e42d();
        return;
      }
      uVar1 = (**(code **)(**(int **)(unaff_EBP + -0x154) + 0xc))
                        (*(undefined4 *)(unaff_EBP + -0x154),*(undefined4 *)(unaff_EBP + -0x108),
                         unaff_EBP + -0x130);
      *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
      if (*(int *)(unaff_EBP + -0x160) != 0) {
        thunk_FUN_1001e42d();
        return;
      }
      uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x28))
                        (**(undefined4 **)(unaff_EBP + 8),unaff_EBP + -0x130,unaff_EBP + -0x15c);
      *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
      if (*(int *)(unaff_EBP + -0x160) != 0) {
        thunk_FUN_1001e42d();
        return;
      }
      if (*(int *)(unaff_EBP + -0x15c) == 2) {
        uVar1 = FUN_1001348a(*(undefined4 **)(unaff_EBP + 8),unaff_EBP + -0x130,2);
        *(undefined4 *)(unaff_EBP + -0x10c) = uVar1;
        if (*(int *)(unaff_EBP + -0x10c) != 0) {
          uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x24))
                            (**(undefined4 **)(unaff_EBP + 8),**(undefined4 **)(unaff_EBP + -0x10c),
                             unaff_EBP + -0x100,0x100);
          *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
          *(undefined4 *)(unaff_EBP + -0x164) = *(undefined4 *)(unaff_EBP + -0x10c);
          *(undefined4 *)(unaff_EBP + -0x16c) = *(undefined4 *)(unaff_EBP + -0x164);
          FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x16c));
        }
        uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x20))
                          (**(undefined4 **)(unaff_EBP + 8),unaff_EBP + -0x100,unaff_EBP + -0x148);
        *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
        if (*(int *)(unaff_EBP + -0x160) != 0) {
          thunk_FUN_1001e42d();
          return;
        }
      }
      else {
        uVar1 = FUN_1001348a(*(undefined4 **)(unaff_EBP + 8),unaff_EBP + -0x130,0xb);
        *(undefined4 *)(unaff_EBP + -0x104) = uVar1;
        if (*(int *)(unaff_EBP + -0x104) != 0) {
          uVar1 = (*(undefined4 **)(unaff_EBP + -0x104))[1];
          *(undefined4 *)(unaff_EBP + -0x144) = **(undefined4 **)(unaff_EBP + -0x104);
          *(undefined4 *)(unaff_EBP + -0x140) = uVar1;
          *(undefined4 *)(unaff_EBP + -0x148) = 0;
          *(undefined4 *)(unaff_EBP + -0x168) = *(undefined4 *)(unaff_EBP + -0x104);
          *(undefined4 *)(unaff_EBP + -0x170) = *(undefined4 *)(unaff_EBP + -0x168);
          FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x170));
        }
      }
    }
  }
  else {
    uVar1 = (*(undefined4 **)(unaff_EBP + 0x1c))[1];
    *(undefined4 *)(unaff_EBP + -0x144) = **(undefined4 **)(unaff_EBP + 0x1c);
    *(undefined4 *)(unaff_EBP + -0x140) = uVar1;
    *(undefined4 *)(unaff_EBP + -0x148) = 0;
  }
  uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x20))
                    (**(undefined4 **)(unaff_EBP + 8),s_image_10040b20,unaff_EBP + -0x150);
  *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
  if (*(int *)(unaff_EBP + -0x160) != 0) {
    thunk_FUN_1001e42d();
    return;
  }
  uVar1 = (**(code **)(*(int *)**(undefined4 **)(unaff_EBP + 8) + 0x20))
                    (**(undefined4 **)(unaff_EBP + 8),s_windib_10040b28,unaff_EBP + -0x134);
  *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
  if (*(int *)(unaff_EBP + -0x160) == 0) {
    uVar1 = (**(code **)(**(int **)(unaff_EBP + 0x10) + 4))(5,unaff_EBP + -0x14c,unaff_EBP + -0x128)
    ;
    uVar1 = (**(code **)(**(int **)(*(int *)(unaff_EBP + 8) + 0x10) + 0x14))
                      (*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x10),
                       *(undefined4 *)(unaff_EBP + -0x150),*(undefined4 *)(unaff_EBP + -0x134),uVar1
                      );
    *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
    if (*(int *)(unaff_EBP + -0x160) == 0) {
      uVar1 = (**(code **)(**(int **)(unaff_EBP + 0xc) + 0x18))
                        (*(undefined4 *)(unaff_EBP + 0xc),unaff_EBP + -0x128);
      *(undefined4 *)(unaff_EBP + -0x160) = uVar1;
      if (*(int *)(unaff_EBP + -0x110) != 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x110) + 8))(*(undefined4 *)(unaff_EBP + -0x110));
      }
      if (*(int *)(unaff_EBP + -0x154) != 0) {
        (**(code **)(**(int **)(unaff_EBP + -0x154) + 8))(*(undefined4 *)(unaff_EBP + -0x154));
      }
      FUN_1001e4ad();
      return;
    }
    FUN_10006d90();
    thunk_FUN_1001e42d();
    return;
  }
  thunk_FUN_1001e42d();
  return;
}


