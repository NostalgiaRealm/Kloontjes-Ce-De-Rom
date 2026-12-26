
/* ==== FUN_100174a0 @ 100174a0 ==== 
 * signature: undefined __stdcall FUN_100174a0(undefined4 * param_1, int * param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 100174a0-10017774
 */

/* WARNING: Removing unreachable block (ram,0x100175c3) */
/* WARNING: Removing unreachable block (ram,0x100175cb) */
/* WARNING: Removing unreachable block (ram,0x100175eb) */
/* WARNING: Removing unreachable block (ram,0x100175f1) */
/* WARNING: Removing unreachable block (ram,0x1001760b) */
/* WARNING: Removing unreachable block (ram,0x10017615) */
/* WARNING: Removing unreachable block (ram,0x10017611) */
/* WARNING: Removing unreachable block (ram,0x10017617) */
/* WARNING: Removing unreachable block (ram,0x10017628) */
/* WARNING: Removing unreachable block (ram,0x1001765f) */
/* WARNING: Removing unreachable block (ram,0x1001766b) */
/* WARNING: Removing unreachable block (ram,0x1001768e) */
/* WARNING: Removing unreachable block (ram,0x10017698) */
/* WARNING: Removing unreachable block (ram,0x100176ef) */
/* WARNING: Removing unreachable block (ram,0x10017709) */

void FUN_100174a0(undefined4 *param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  int iStack_38;
  int iStack_34;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_18;
  int iStack_8;
  
  local_30 = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_28 = FUN_1002e3f0((int)(param_2 + 1));
  local_2c = (undefined4 *)*param_3;
  uStack_20 = (*(code *)*local_2c)();
  if ((iStack_34 == 0) && (iVar3 = (**(code **)*param_1)(&iStack_34), iStack_38 == 0)) {
    puVar1 = (undefined4 *)*param_2;
    local_30 = (*(code *)*puVar1)(&iStack_38);
    if ((unaff_EBX == 0) && (((local_28 != 0 && (iVar3 != 0)) && (local_30 != 0)))) {
      iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
      local_30 = (*(code *)puVar1[1])(&stack0xffffffc4);
      iVar3 = FUN_1002e400((int)(param_1 + 1));
      iStack_24 = iVar3 * *(int *)(unaff_retaddr + 0x38) + local_30;
      (*pcRam00000004)(&stack0xffffffc0);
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


