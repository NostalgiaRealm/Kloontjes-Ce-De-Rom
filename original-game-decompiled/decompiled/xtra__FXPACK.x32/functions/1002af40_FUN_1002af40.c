
/* ==== FUN_1002af40 @ 1002af40 ==== 
 * signature: undefined __stdcall FUN_1002af40(undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1002af40-1002b2ad
 */

/* WARNING: Removing unreachable block (ram,0x1002b09c) */
/* WARNING: Removing unreachable block (ram,0x1002b0a4) */
/* WARNING: Removing unreachable block (ram,0x1002b0b1) */
/* WARNING: Removing unreachable block (ram,0x1002b0b3) */
/* WARNING: Removing unreachable block (ram,0x1002b0d9) */
/* WARNING: Removing unreachable block (ram,0x1002b0e4) */
/* WARNING: Removing unreachable block (ram,0x1002b0ec) */
/* WARNING: Removing unreachable block (ram,0x1002b101) */
/* WARNING: Removing unreachable block (ram,0x1002b116) */
/* WARNING: Removing unreachable block (ram,0x1002b11c) */
/* WARNING: Removing unreachable block (ram,0x1002b12d) */
/* WARNING: Removing unreachable block (ram,0x1002b138) */
/* WARNING: Removing unreachable block (ram,0x1002b17e) */
/* WARNING: Removing unreachable block (ram,0x1002b1a0) */
/* WARNING: Removing unreachable block (ram,0x1002b1de) */
/* WARNING: Removing unreachable block (ram,0x1002b204) */
/* WARNING: Removing unreachable block (ram,0x1002b206) */
/* WARNING: Removing unreachable block (ram,0x1002b222) */
/* WARNING: Removing unreachable block (ram,0x1002b22c) */
/* WARNING: Removing unreachable block (ram,0x1002b252) */
/* WARNING: Removing unreachable block (ram,0x1002b254) */
/* WARNING: Removing unreachable block (ram,0x1002b285) */
/* WARNING: Removing unreachable block (ram,0x1002b28b) */
/* WARNING: Removing unreachable block (ram,0x1002b29a) */

void FUN_1002af40(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  uint *unaff_retaddr;
  int iVar4;
  undefined4 local_28;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  int iStack_18;
  int iStack_14;
  undefined4 local_10;
  int iStack_8;
  
  local_28 = 0;
  local_1c = FUN_1002e400((int)(param_2 + 1));
  local_10 = FUN_1002e3f0((int)(param_2 + 1));
  local_1c = (**(code **)*param_3)(&local_28);
  if ((((unaff_EBX == 0) && (iVar2 = (**(code **)*param_2)(&stack0xffffffd4), unaff_ESI == 0)) &&
      (iStack_20 = (**(code **)*param_2)(&stack0xffffffd0), unaff_EDI == 0)) &&
     (((iStack_24 != 0 && (iVar2 != 0)) && (iStack_20 != 0)))) {
    FUN_1002e3f0(*(int *)(*(int *)(iStack_8 + 4) + 0x838) + 4);
    piVar1 = *(int **)(*(int *)(iStack_8 + 4) + 0x838);
    iStack_18 = piVar1[0xe];
    iStack_18 = (**(code **)(*piVar1 + 4))(&stack0xffffffcc);
    iVar4 = *(int *)(*(int *)(iStack_8 + 4) + 0x838);
    iVar3 = FUN_1002e400(iVar4 + 4);
    iVar2 = 0;
    iStack_14 = iVar3 * *(int *)(iVar4 + 0x38) + iStack_18;
    if (0 < *(int *)(*(int *)(iStack_8 + 4) + 0x844)) {
      iVar4 = 0;
      do {
        FUN_1002c5b0(iStack_8,unaff_retaddr,
                     (int *)(*(int *)(*(int *)(iStack_8 + 4) + 0x84c) + iVar4));
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar2 < *(int *)(*(int *)(iStack_8 + 4) + 0x844));
    }
  }
  return;
}


