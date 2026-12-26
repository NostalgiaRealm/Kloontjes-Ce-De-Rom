
/* ==== FUN_100160c0 @ 100160c0 ==== 
 * signature: undefined __stdcall FUN_100160c0(int * param_1, undefined4 * param_2, int * param_3, int param_4, int param_5)
 * body: 100160c0-100163a7
 */

/* WARNING: Removing unreachable block (ram,0x100161d9) */
/* WARNING: Removing unreachable block (ram,0x100161e1) */
/* WARNING: Removing unreachable block (ram,0x100161fd) */
/* WARNING: Removing unreachable block (ram,0x10016203) */
/* WARNING: Removing unreachable block (ram,0x10016217) */
/* WARNING: Removing unreachable block (ram,0x10016221) */
/* WARNING: Removing unreachable block (ram,0x1001621d) */
/* WARNING: Removing unreachable block (ram,0x10016223) */
/* WARNING: Removing unreachable block (ram,0x10016234) */
/* WARNING: Removing unreachable block (ram,0x1001627a) */
/* WARNING: Removing unreachable block (ram,0x10016286) */
/* WARNING: Removing unreachable block (ram,0x100162ae) */
/* WARNING: Removing unreachable block (ram,0x100162b4) */
/* WARNING: Removing unreachable block (ram,0x1001631b) */
/* WARNING: Removing unreachable block (ram,0x1001633e) */

void FUN_100160c0(int *param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  int iStack_38;
  int iStack_34;
  int local_30 [2];
  int local_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_18;
  int iStack_8;
  
  local_30[0] = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_28 = FUN_1002e3f0((int)(param_2 + 1));
  puVar1 = (undefined4 *)*param_3;
  uStack_20 = (*(code *)*puVar1)(local_30);
  if ((((iStack_34 == 0) && (iVar3 = (**(code **)*param_1)(&iStack_34), iStack_38 == 0)) &&
      (local_30[0] = (**(code **)*param_2)(&iStack_38), unaff_EBX == 0)) &&
     (((local_28 != 0 && (iVar3 != 0)) && (local_30[0] != 0)))) {
    iStack_24 = FUN_1002e3f0((int)(param_1 + 1));
    local_30[0] = (**(code **)(*param_1 + 4))(&stack0xffffffc4);
    iVar3 = FUN_1002e400((int)(param_1 + 1));
    iStack_24 = iVar3 * *(int *)(unaff_retaddr + 0x38) + local_30[0];
    (*(code *)puVar1[1])(&stack0xffffffc0);
    FUN_1002e400(iStack_8 + 4);
    iStack_18 = iVar2;
    if (0 < iVar2) {
      do {
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


