
/* ==== FUN_100276d0 @ 100276d0 ==== 
 * signature: undefined __stdcall FUN_100276d0(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 100276d0-10027ba2
 */

/* WARNING: Removing unreachable block (ram,0x100278e1) */
/* WARNING: Removing unreachable block (ram,0x100278f4) */
/* WARNING: Removing unreachable block (ram,0x1002790f) */
/* WARNING: Removing unreachable block (ram,0x10027926) */
/* WARNING: Removing unreachable block (ram,0x10027942) */
/* WARNING: Removing unreachable block (ram,0x10027a6b) */
/* WARNING: Removing unreachable block (ram,0x10027a7c) */
/* WARNING: Removing unreachable block (ram,0x10027abb) */
/* WARNING: Removing unreachable block (ram,0x10027aaa) */
/* WARNING: Removing unreachable block (ram,0x10027abf) */
/* WARNING: Removing unreachable block (ram,0x10027b20) */
/* WARNING: Removing unreachable block (ram,0x10027b47) */
/* WARNING: Removing unreachable block (ram,0x10027b6c) */

void FUN_100276d0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  int iStack_5c;
  int iStack_58;
  int local_54;
  undefined4 uStack_50;
  int local_4c;
  int local_40;
  undefined4 *local_3c;
  int iStack_10;
  int iStack_c;
  
  local_54 = 0;
  local_4c = FUN_1002e400((int)(param_4 + 1));
  local_40 = FUN_1002e3f0((int)(param_4 + 1));
  local_3c = (undefined4 *)*param_2;
  iVar3 = (*(code *)*local_3c)();
  if ((iStack_58 == 0) && (iStack_58 = (**(code **)*param_4)(&iStack_58), iStack_5c == 0)) {
    puVar2 = (undefined4 *)*param_1;
    local_54 = (*(code *)*puVar2)(&iStack_5c);
    if ((unaff_EBX == 0) && (((iVar3 != 0 && (iStack_5c != 0)) && (local_54 != 0)))) {
      piVar1 = param_1 + 1;
      FUN_1002e3f0((int)(param_1 + 0x10));
      FUN_1002e3d0((int)piVar1);
      FUN_1002e3b0(piVar1);
      (*(code *)puVar2[1])(&stack0xffffffa0);
      FUN_1002e400((int)piVar1);
      (**(code **)(local_4c + 4))(&stack0xffffff9c);
      FUN_1002e400(iStack_c + 4);
      uStack_50 = *(undefined4 *)(*(int *)(iStack_10 + 4) + 0x68);
      iVar3 = FUN_1002e3b0(param_4 + 1);
      local_40 = (int)param_2 + (unaff_retaddr - iVar3);
      FUN_1002e3c0((int)(param_4 + 1));
    }
  }
  return;
}


