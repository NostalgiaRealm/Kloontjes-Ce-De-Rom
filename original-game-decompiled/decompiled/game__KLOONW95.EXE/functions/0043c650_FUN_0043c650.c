
/* ==== FUN_0043c650 @ 0043c650 ==== 
 * signature: undefined __stdcall FUN_0043c650(void)
 * body: 0043c650-0043c698
 */

void FUN_0043c650(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  sVar1 = 0;
  uVar3 = 0;
  if (*(ushort *)(DAT_00532760 + 4) != 0) {
    do {
      if (*(int *)(uVar3 * 0x124 + 0xe + DAT_00532760) != 0) {
        sVar1 = sVar1 + 1;
      }
      uVar2 = (short)uVar3 + 1;
      uVar3 = (uint)uVar2;
    } while (uVar2 < *(ushort *)(DAT_00532760 + 4));
  }
  if (sVar1 == 0) {
    FUN_0043c5a6();
  }
  else {
    FUN_0043c608();
  }
  return;
}


