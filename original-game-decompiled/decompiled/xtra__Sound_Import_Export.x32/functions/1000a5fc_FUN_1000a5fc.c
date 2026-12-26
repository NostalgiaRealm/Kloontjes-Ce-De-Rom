
/* ==== FUN_1000a5fc @ 1000a5fc ==== 
 * signature: undefined4 __stdcall FUN_1000a5fc(void)
 * body: 1000a5fc-1000a711;1000a724-1000a74f
 */

undefined4 FUN_1000a5fc(void)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int unaff_EBP;
  undefined2 *puVar9;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_1000d53c();
  iVar8 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  piVar1 = (int *)(iVar8 + 0xc);
  piVar3 = (int *)*piVar1;
  if (piVar3 == (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x10) = 0x8004000a;
    goto LAB_1000a73a;
  }
  if ((*(byte *)(iVar8 + 0x1c) & 2) == 0) {
    iVar6 = (**(code **)(*piVar3 + 0x20))(piVar3,unaff_EBP + -0x14);
    if (iVar6 == 0) {
      *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) - *(int *)(iVar8 + 0x14);
      uVar4 = *(uint *)(iVar8 + 0x18);
      if (uVar4 <= *(uint *)(unaff_EBP + -0x14)) {
        *(undefined4 *)(unaff_EBP + -0x10) = 0x80040054;
        goto LAB_1000a73a;
      }
      uVar7 = *(uint *)(unaff_EBP + 0x10);
      if (uVar4 < *(int *)(unaff_EBP + -0x14) + uVar7) {
        uVar7 = uVar4 - *(int *)(unaff_EBP + -0x14);
      }
      goto LAB_1000a673;
    }
  }
  else {
    uVar7 = *(uint *)(unaff_EBP + 0x10);
LAB_1000a673:
    if ((((*(uint *)(iVar8 + 0x1c) & 3) == 0) && (*(int *)(*(int *)(iVar8 + 4) + 0x5c) != 8)) &&
       (uVar7 != 1)) {
      piVar1 = (int *)*piVar1;
      (**(code **)(*piVar1 + 4))(piVar1);
      *(int **)(unaff_EBP + -0x18) = piVar1;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined1 *)(unaff_EBP + -0x14) = 1;
      iVar8 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x14))
                        (*(undefined4 *)(unaff_EBP + -0x18),*(undefined4 *)(unaff_EBP + 0xc),
                         uVar7 & 0xfffffffe,*(undefined4 *)(unaff_EBP + 0x14));
      if (iVar8 == 0) {
        if ((*(char *)(unaff_EBP + -0x14) != '\0') && ((uVar7 & 0xfffffffe) != 0)) {
          uVar7 = uVar7 >> 1;
          puVar9 = *(undefined2 **)(unaff_EBP + 0xc);
          do {
            uVar2 = *puVar9;
            if (*(char *)(unaff_EBP + -0x14) == '\0') {
              *puVar9 = uVar2;
            }
            else {
              *puVar9 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
            }
            puVar9 = puVar9 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        FUN_1000a71c();
      }
      else {
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        *(int *)(unaff_EBP + -0x10) = iVar8;
        FUN_1000a71c();
      }
      goto LAB_1000a73a;
    }
    iVar6 = (**(code **)(*(int *)*piVar1 + 0x14))
                      ((int *)*piVar1,*(undefined4 *)(unaff_EBP + 0xc),uVar7,
                       *(undefined4 *)(unaff_EBP + 0x14));
    if (iVar6 == 0) goto LAB_1000a73a;
  }
  *(int *)(unaff_EBP + -0x10) = iVar6;
LAB_1000a73a:
  uVar5 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar5;
}


