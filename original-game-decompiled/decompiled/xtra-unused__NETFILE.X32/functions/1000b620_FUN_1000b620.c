
/* ==== FUN_1000b620 @ 1000b620 ==== 
 * signature: undefined __stdcall FUN_1000b620(int param_1)
 * body: 1000b620-1000b762
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1000b620(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int *piStack_18;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18);
  if (iVar2 == 0) {
    return;
  }
  puVar1 = (undefined4 *)(iVar2 + 0x2c);
  piStack_18 = (int *)*puVar1;
  (**(code **)(*piStack_18 + 8))();
  *puVar1 = 0;
  iVar3 = (**(code **)(**(int **)(iVar2 + 8) + 0xc))
                    (*(int **)(iVar2 + 8),&DAT_10018140,&DAT_10018130);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(unaff_EBX + 0x10))(&stack0xfffffff4,unaff_EBX);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(unaff_EBX + 0x18))(&stack0xfffffff4,0,puVar1);
      goto LAB_1000b693;
    }
LAB_1000b6a5:
    if (iVar3 != 0) goto LAB_1000b6cb;
    iVar3 = (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,*(undefined4 *)(iVar2 + 0x30),0);
  }
  else {
LAB_1000b693:
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*(int *)*puVar1 + 0xc))((int *)*puVar1,0,2);
      goto LAB_1000b6a5;
    }
  }
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_100081e0(*(int *)(iVar2 + 0x50),(int *)*puVar1);
  }
LAB_1000b6cb:
  if (&stack0xfffffff4 != (undefined1 *)0x0) {
    (**(code **)(unaff_EBX + 8))(&stack0xfffffff4);
  }
  piStack_18 = (int *)0x0;
  if ((iVar3 == 0) &&
     (iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0x18))(*(int **)(iVar2 + 0x4c),&piStack_18),
     iVar3 == 0)) {
    iVar3 = FUN_1000a970(iVar2,piStack_18);
  }
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 8))(piStack_18);
  }
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c));
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    (**(code **)(**(int **)(iVar2 + 0x50) + 8))(*(int **)(iVar2 + 0x50));
    *(undefined4 *)(iVar2 + 0x50) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 5;
    *(int *)(iVar2 + 0x20) = iVar3;
    return;
  }
  *(undefined4 *)(iVar2 + 0x1c) = 4;
  return;
}


