
/* ==== FUN_004242aa @ 004242aa ==== 
 * signature: uint __stdcall FUN_004242aa(int param_1)
 * body: 004242aa-004242de
 */

uint FUN_004242aa(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_4;
  
  uVar1 = FUN_00424243(param_1);
  uVar2 = FUN_004df55a(*(int *)(param_1 + 0xe),&local_4);
  if (((short)uVar2 == 0) && (local_4 < uVar1)) {
    uVar2 = CONCAT22((short)(uVar2 >> 0x10),0x1f6);
  }
  return uVar2;
}


