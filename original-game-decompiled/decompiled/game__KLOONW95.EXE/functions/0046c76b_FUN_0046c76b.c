
/* ==== FUN_0046c76b @ 0046c76b ==== 
 * signature: undefined4 __stdcall FUN_0046c76b(void)
 * body: 0046c76b-0046c7aa
 */

uint FUN_0046c76b(void)

{
  undefined4 uVar1;
  uint uVar2;
  byte local_14 [8];
  byte local_c [8];
  
  uVar1 = FUN_00471078(local_c,0x43);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00471078(local_14,0x42);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    FUN_00470e8b((undefined4 *)local_14);
  }
  uVar2 = FUN_00470e8b((undefined4 *)local_c);
  return uVar2 & 0xffffff00;
}


