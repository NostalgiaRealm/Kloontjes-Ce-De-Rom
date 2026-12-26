
/* ==== FUN_0043c7ed @ 0043c7ed ==== 
 * signature: undefined __stdcall FUN_0043c7ed(void)
 * body: 0043c7ed-0043c835
 */

void FUN_0043c7ed(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(DAT_00532760 + 4) != 0) {
    do {
      if (*(int *)(uVar3 * 0x124 + 10 + DAT_00532760) != 0) {
        sVar1 = sVar1 + 1;
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_00532760 + 4));
  }
  if (sVar1 == 0) {
    FUN_0043c743();
  }
  else {
    FUN_0043c7a5();
  }
  return;
}


