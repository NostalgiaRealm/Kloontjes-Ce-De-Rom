
/* ==== FUN_10017c80 @ 10017c80 ==== 
 * signature: undefined __stdcall FUN_10017c80(undefined4 * param_1, int * param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 10017c80-10017f4d
 */

/* WARNING: Removing unreachable block (ram,0x10017da3) */
/* WARNING: Removing unreachable block (ram,0x10017dab) */
/* WARNING: Removing unreachable block (ram,0x10017dc7) */
/* WARNING: Removing unreachable block (ram,0x10017dcd) */
/* WARNING: Removing unreachable block (ram,0x10017de1) */
/* WARNING: Removing unreachable block (ram,0x10017deb) */
/* WARNING: Removing unreachable block (ram,0x10017de7) */
/* WARNING: Removing unreachable block (ram,0x10017ded) */
/* WARNING: Removing unreachable block (ram,0x10017dfe) */
/* WARNING: Removing unreachable block (ram,0x10017e3a) */
/* WARNING: Removing unreachable block (ram,0x10017e46) */
/* WARNING: Removing unreachable block (ram,0x10017e69) */
/* WARNING: Removing unreachable block (ram,0x10017e73) */
/* WARNING: Removing unreachable block (ram,0x10017eca) */
/* WARNING: Removing unreachable block (ram,0x10017ee4) */

void FUN_10017c80(undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  int iStack_34;
  int iStack_30;
  int local_2c;
  undefined4 *local_28;
  int local_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_8;
  
  local_2c = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_24 = FUN_1002e3f0((int)(param_2 + 1));
  local_28 = (undefined4 *)*param_3;
  uStack_1c = (*(code *)*local_28)();
  if ((iStack_30 == 0) && (iVar3 = (**(code **)*param_1)(&iStack_30), iStack_34 == 0)) {
    puVar1 = (undefined4 *)*param_2;
    local_2c = (*(code *)*puVar1)(&iStack_34);
    if ((unaff_EBX == 0) && (((local_24 != 0 && (iVar3 != 0)) && (local_2c != 0)))) {
      iStack_20 = FUN_1002e3f0((int)(param_1 + 1));
      local_2c = (*(code *)puVar1[1])(&stack0xffffffc8);
      iVar3 = FUN_1002e400((int)(param_1 + 1));
      iStack_20 = iVar3 * *(int *)(unaff_retaddr + 0x38) + local_2c;
      (*pcRam00000004)(&stack0xffffffc4);
      FUN_1002e400(iStack_8 + 4);
      iStack_18 = iVar2;
      if (0 < iVar2) {
        do {
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
    }
  }
  return;
}


