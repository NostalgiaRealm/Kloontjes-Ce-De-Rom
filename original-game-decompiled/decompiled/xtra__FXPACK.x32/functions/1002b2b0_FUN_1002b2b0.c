
/* ==== FUN_1002b2b0 @ 1002b2b0 ==== 
 * signature: undefined __stdcall FUN_1002b2b0(undefined4 param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1002b2b0-1002b70d
 */

/* WARNING: Removing unreachable block (ram,0x1002b415) */
/* WARNING: Removing unreachable block (ram,0x1002b41d) */
/* WARNING: Removing unreachable block (ram,0x1002b42a) */
/* WARNING: Removing unreachable block (ram,0x1002b42c) */
/* WARNING: Removing unreachable block (ram,0x1002b452) */
/* WARNING: Removing unreachable block (ram,0x1002b45d) */
/* WARNING: Removing unreachable block (ram,0x1002b465) */
/* WARNING: Removing unreachable block (ram,0x1002b47a) */
/* WARNING: Removing unreachable block (ram,0x1002b489) */
/* WARNING: Removing unreachable block (ram,0x1002b48f) */
/* WARNING: Removing unreachable block (ram,0x1002b49e) */
/* WARNING: Removing unreachable block (ram,0x1002b4a6) */
/* WARNING: Removing unreachable block (ram,0x1002b4e6) */
/* WARNING: Removing unreachable block (ram,0x1002b555) */
/* WARNING: Removing unreachable block (ram,0x1002b617) */
/* WARNING: Removing unreachable block (ram,0x1002b61f) */
/* WARNING: Removing unreachable block (ram,0x1002b654) */
/* WARNING: Removing unreachable block (ram,0x1002b656) */
/* WARNING: Removing unreachable block (ram,0x1002b672) */
/* WARNING: Removing unreachable block (ram,0x1002b67c) */
/* WARNING: Removing unreachable block (ram,0x1002b6b1) */
/* WARNING: Removing unreachable block (ram,0x1002b6b3) */
/* WARNING: Removing unreachable block (ram,0x1002b6e4) */
/* WARNING: Removing unreachable block (ram,0x1002b6eb) */
/* WARNING: Removing unreachable block (ram,0x1002b6fa) */

void FUN_1002b2b0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_EDI;
  uint *unaff_retaddr;
  int aiStack_30 [3];
  int iStack_24;
  int local_20;
  int iStack_1c;
  undefined4 local_14;
  int iStack_c;
  
  aiStack_30[1] = 0;
  local_20 = FUN_1002e400((int)(param_2 + 1));
  local_14 = FUN_1002e3f0((int)(param_2 + 1));
  local_20 = (**(code **)*param_4)();
  if ((((aiStack_30[0] == 0) && (iVar1 = (**(code **)*param_2)(aiStack_30), unaff_EBX == 0)) &&
      (iStack_24 = (**(code **)*param_3)(&stack0xffffffcc), iVar1 == 0)) &&
     (((aiStack_30[2] != 0 && (unaff_EDI != 0)) && (iStack_24 != 0)))) {
    (**(code **)*unaff_retaddr)(&stack0xffffffc8);
    FUN_1002e3f0(*(int *)(*(int *)(iStack_c + 4) + 0x838) + 4);
    piVar3 = *(int **)(*(int *)(iStack_c + 4) + 0x838);
    local_20 = piVar3[0xe];
    local_20 = (**(code **)(*piVar3 + 4))(&stack0xffffffc4);
    iVar4 = *(int *)(*(int *)(iStack_c + 4) + 0x838);
    iVar2 = FUN_1002e400(iVar4 + 4);
    iVar1 = 0;
    iStack_1c = iVar2 * *(int *)(iVar4 + 0x38) + local_20;
    if (0 < *(int *)(*(int *)(iStack_c + 4) + 0x844)) {
      iVar4 = 0;
      do {
        piVar3 = (int *)(*(int *)(*(int *)(iStack_c + 4) + 0x84c) + iVar4);
        iVar4 = iVar4 + 4;
        FUN_1002c5b0(iStack_c,unaff_retaddr,piVar3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(iStack_c + 4) + 0x844));
    }
  }
  return;
}


