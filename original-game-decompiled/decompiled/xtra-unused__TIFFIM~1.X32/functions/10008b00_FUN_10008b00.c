
/* ==== FUN_10008b00 @ 10008b00 ==== 
 * signature: uint __cdecl FUN_10008b00(int param_1)
 * body: 10008b00-10008b3b
 */

uint __cdecl FUN_10008b00(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 == 0xffffffff) {
    uVar1 = (uint)(*(int *)(param_1 + 0x28) != 0);
  }
  else {
    uVar1 = (*(int *)(param_1 + 0x28) + -1 + uVar1) / uVar1;
  }
  if (*(short *)(param_1 + 0x72) == 2) {
    uVar1 = *(ushort *)(param_1 + 0x4e) * uVar1;
  }
  return uVar1;
}


