
/* ==== FUN_0043ca7b @ 0043ca7b ==== 
 * signature: undefined __stdcall FUN_0043ca7b(void)
 * body: 0043ca7b-0043caf0
 */

void FUN_0043ca7b(void)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00527a80 == 0) {
    DAT_00527a80 = 1;
    if (*(short *)(DAT_00532760 + 4) != 0) {
      do {
        puVar1 = (ushort *)(uVar3 * 0x124 + 6 + DAT_00532760);
        if (*(int *)(puVar1 + 2) != 0) {
          if (*(int *)(puVar1 + 0x1c) == 0) {
            FUN_0043c836(puVar1,*(uint *)(puVar1 + 0x69));
          }
          else if (*(int *)(puVar1 + 0x3c) != 0) {
            FUN_0043c42a((int)puVar1);
          }
        }
        uVar2 = (short)uVar3 + 1;
        uVar3 = (uint)uVar2;
      } while (uVar2 < *(ushort *)(DAT_00532760 + 4));
    }
    DAT_00527a80 = 0;
  }
  return;
}


