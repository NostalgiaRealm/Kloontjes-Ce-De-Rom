
/* ==== FUN_004b604c @ 004b604c ==== 
 * signature: undefined __stdcall FUN_004b604c(void)
 * body: 004b604c-004b606b
 */

void FUN_004b604c(void)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = (uint)uVar1;
    uVar1 = uVar1 + 1;
    *(undefined4 *)((int)&DAT_00536a02 + uVar2 * 0xe) = 0;
    *(undefined4 *)((int)&DAT_00536a06 + uVar2 * 0xe) = 0;
  } while (uVar1 < 0x20);
  return;
}


