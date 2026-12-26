
/* ==== FUN_0040ffea @ 0040ffea ==== 
 * signature: undefined __stdcall FUN_0040ffea(void)
 * body: 0040ffea-00410018
 */

void FUN_0040ffea(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (uint)uVar2;
    uVar2 = uVar2 + 1;
    FUN_004a7e3a((uint *)(&DAT_00537190)[uVar1]);
  } while (uVar2 < 6);
  uVar2 = 6;
  do {
    FUN_0040fe1b(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x28);
  return;
}


