
/* ==== FUN_1002bba0 @ 1002bba0 ==== 
 * signature: undefined __stdcall FUN_1002bba0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1002bba0-1002c02c
 */

/* WARNING: Removing unreachable block (ram,0x1002bcef) */
/* WARNING: Removing unreachable block (ram,0x1002bcf7) */
/* WARNING: Removing unreachable block (ram,0x1002bd04) */
/* WARNING: Removing unreachable block (ram,0x1002bd06) */
/* WARNING: Removing unreachable block (ram,0x1002bd2c) */
/* WARNING: Removing unreachable block (ram,0x1002bd37) */
/* WARNING: Removing unreachable block (ram,0x1002bd3f) */
/* WARNING: Removing unreachable block (ram,0x1002bd54) */
/* WARNING: Removing unreachable block (ram,0x1002bd63) */
/* WARNING: Removing unreachable block (ram,0x1002bd69) */
/* WARNING: Removing unreachable block (ram,0x1002bd78) */
/* WARNING: Removing unreachable block (ram,0x1002bd80) */
/* WARNING: Removing unreachable block (ram,0x1002bdc9) */
/* WARNING: Removing unreachable block (ram,0x1002be40) */
/* WARNING: Removing unreachable block (ram,0x1002bf56) */
/* WARNING: Removing unreachable block (ram,0x1002bf80) */
/* WARNING: Removing unreachable block (ram,0x1002bf82) */
/* WARNING: Removing unreachable block (ram,0x1002bf9e) */
/* WARNING: Removing unreachable block (ram,0x1002bfa8) */
/* WARNING: Removing unreachable block (ram,0x1002bfd2) */
/* WARNING: Removing unreachable block (ram,0x1002bfd4) */
/* WARNING: Removing unreachable block (ram,0x1002c004) */
/* WARNING: Removing unreachable block (ram,0x1002c00a) */
/* WARNING: Removing unreachable block (ram,0x1002c019) */

void FUN_1002bba0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  uint *unaff_retaddr;
  int iStack_28;
  int local_24;
  int iStack_20;
  undefined4 local_1c;
  int iStack_18;
  int iStack_14;
  undefined4 local_10;
  int iStack_8;
  
  local_24 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_10 = FUN_1002e3f0((int)(param_2 + 1));
  local_1c = (**(code **)*param_3)(&local_24);
  if ((((iStack_28 == 0) && (iVar1 = (**(code **)*param_1)(&iStack_28), unaff_EBX == 0)) &&
      (iStack_20 = (**(code **)*param_2)(&stack0xffffffd4), unaff_ESI == 0)) &&
     (((local_24 != 0 && (iVar1 != 0)) && (iStack_20 != 0)))) {
    FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar3 = *(int **)(*(int *)(iStack_8 + 4) + 0x838);
    iStack_18 = piVar3[0xe];
    iStack_18 = (**(code **)(*piVar3 + 4))(&stack0xffffffd0);
    iVar4 = *(int *)(*(int *)(iStack_8 + 4) + 0x838);
    iVar2 = FUN_1002e400(iVar4 + 4);
    iVar1 = 0;
    iStack_14 = iVar2 * *(int *)(iVar4 + 0x38) + iStack_18;
    if (0 < *(int *)(*(int *)(iStack_8 + 4) + 0x844)) {
      iVar4 = 0;
      do {
        piVar3 = (int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + iVar4);
        iVar4 = iVar4 + 4;
        FUN_1002c5b0(iStack_8,unaff_retaddr,piVar3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(iStack_8 + 4) + 0x844));
    }
  }
  return;
}


