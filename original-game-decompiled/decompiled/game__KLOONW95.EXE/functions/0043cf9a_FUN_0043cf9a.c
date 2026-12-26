
/* ==== FUN_0043cf9a @ 0043cf9a ==== 
 * signature: undefined __stdcall FUN_0043cf9a(ushort param_1)
 * body: 0043cf9a-0043cffd
 */

void FUN_0043cf9a(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  ushort uVar4;
  
  uVar4 = 0;
  iVar1 = (uint)param_1 * 0x124 + 6 + DAT_00532760;
  if (*(short *)(DAT_00532760 + 0xa44) != 0) {
    do {
      puVar2 = (undefined4 *)(iVar1 + 0xde + (uint)uVar4 * 4);
      puVar3 = (uint *)*puVar2;
      if (puVar3 != (uint *)0x0) {
        FUN_00502f5f(puVar3);
        *puVar2 = 0;
        *(undefined4 *)(iVar1 + 0xd2) = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(DAT_00532760 + 0xa44));
  }
  FUN_0043cf7c(iVar1);
  return;
}


