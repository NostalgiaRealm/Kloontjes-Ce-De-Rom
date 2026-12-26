
/* ==== FUN_004400a4 @ 004400a4 ==== 
 * signature: undefined __stdcall FUN_004400a4(void)
 * body: 004400a4-00440165
 */

void FUN_004400a4(void)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  undefined2 local_6;
  
  FUN_004bae1e(4,0,(byte *)0x0);
  if (DAT_0052b008 == 0) {
    piVar1 = *(int **)(DAT_005365d0 + 0x5c);
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      pcVar3 = FUN_00440016;
      if (*(int *)(DAT_005365d0 + 0x68) != 0) {
        pcVar3 = *(code **)(*(int *)(DAT_005365d0 + 0x68) + 0x30);
      }
      uVar2 = FUN_004a7e53((int)piVar1);
      if ((uVar2 & 1) != 0) {
        local_6 = 0;
        (*pcVar3)(&local_6,1);
      }
      local_6 = 0xff;
      FUN_00410019((undefined1 *)&local_6);
      (*pcVar3)(&local_6,2);
      FUN_004100c4((undefined1 *)**(undefined4 **)(DAT_005365d0 + 0x5c),10);
    }
    FUN_0042a2fc(DAT_00537024);
    FUN_0042a2fc(DAT_00537020);
    FUN_0042a2fc(DAT_00537028);
    FUN_0043fd5b();
  }
  else {
    DAT_0052b008 = 0;
  }
  *(undefined4 *)(DAT_005365d0 + 0x5c) = 0;
  FUN_004dedac();
  return;
}


