
/* ==== FUN_004f4f70 @ 004f4f70 ==== 
 * signature: undefined __stdcall FUN_004f4f70(void)
 * body: 004f4f70-004f4fd8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f4f70(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_005318fc == '\0') {
    piVar1 = (int *)FUN_00429985();
    if (*(int *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a) != DAT_005317ba) {
      iVar2 = FUN_004fd7e9();
      if ((iVar2 == 0) || (*(short *)(iVar2 + 0x6c) == 0xc)) {
        if (DAT_005317a7 == '\0') {
          FUN_004b8566(_DAT_005317a2);
        }
        DAT_005317a7 = '\0';
        piVar1 = (int *)FUN_00429985();
        DAT_005317ba = *(int *)**(undefined4 **)(**(int **)(*piVar1 + 0x16) + 0x2a);
      }
    }
  }
  return;
}


