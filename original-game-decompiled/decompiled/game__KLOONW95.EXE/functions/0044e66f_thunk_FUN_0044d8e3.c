
/* ==== thunk_FUN_0044d8e3 @ 0044e66f ==== 
 * signature: undefined __stdcall thunk_FUN_0044d8e3(void)
 * body: 0044e66f-0044e673
 * thunk to: FUN_0044d8e3
 */

void thunk_FUN_0044d8e3(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (DAT_00527fcc != (uint *)0x0) {
    iVar5 = 0xc;
    puVar4 = (undefined4 *)*DAT_00527fcc;
    do {
      iVar3 = *(int *)(*(int *)*puVar4 + 8);
      piVar2 = (int *)(*(int *)*puVar4 + 0x18);
      if (0 < iVar3) {
        do {
          piVar1 = (int *)*piVar2;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
          }
          piVar2 = (int *)((int)piVar2 + 0x16);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_00502f5f((uint *)*puVar4);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    FUN_00502f5f(*(uint **)(*DAT_00527fcc + 0x34));
    FUN_00502f5f(*(uint **)(*DAT_00527fcc + 0x30));
    piVar2 = *(int **)(*DAT_00527fcc + 0x38);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    piVar2 = *(int **)(*DAT_00527fcc + 0x3c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    piVar2 = *(int **)(*DAT_00527fcc + 0x40);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    piVar2 = *(int **)(*DAT_00527fcc + 0x44);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_00502f5f(DAT_00527fcc);
  }
  return;
}


