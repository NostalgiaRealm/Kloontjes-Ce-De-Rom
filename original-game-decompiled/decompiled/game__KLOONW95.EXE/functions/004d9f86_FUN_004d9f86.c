
/* ==== FUN_004d9f86 @ 004d9f86 ==== 
 * signature: ushort __stdcall FUN_004d9f86(int param_1)
 * body: 004d9f86-004d9fe4
 */

ushort FUN_004d9f86(int param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  
  uVar3 = 0;
  puVar1 = (ushort *)(param_1 + 0x5a);
  *puVar1 = 0xffff;
  do {
    if ((&DAT_005364d0)[uVar3] == 0) {
      puVar2 = FUN_004a7cfb(0x18c);
      (&DAT_005364d0)[uVar3] = puVar2;
      if (puVar2 != (ushort *)0x0) {
        *puVar1 = uVar3;
        FUN_004d9e69(uVar3);
        *(int *)((&DAT_005364d0)[uVar3] + 2) = param_1;
        break;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x40);
  return *puVar1;
}


