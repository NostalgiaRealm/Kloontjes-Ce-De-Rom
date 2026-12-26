
/* ==== FUN_004db1de @ 004db1de ==== 
 * signature: undefined __stdcall FUN_004db1de(void)
 * body: 004db1de-004db27b
 */

void FUN_004db1de(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_34 [10];
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)(DAT_0052adb4 + 0xe);
  piVar3 = local_34;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  iVar1 = *(int *)(DAT_0052adb4 + 2);
  if (iVar1 == 0) {
    local_8 = 0x10001;
    local_c = 0;
  }
  else {
    local_c = *(undefined4 *)(iVar1 + 0x30);
    local_8 = *(undefined4 *)(*(int *)(DAT_0052adb4 + 2) + 0x34);
  }
  if (local_34[0] != 0) {
    FUN_004dab36((short *)((int)&local_c + 2),(short *)&local_c);
    if (local_34[1] != 0) {
      FUN_004dae7e((short *)((int)&local_8 + 2),(short *)&local_8);
    }
  }
  piVar2 = local_34;
  piVar3 = (int *)(DAT_0052adb4 + 0xe);
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
  return;
}


