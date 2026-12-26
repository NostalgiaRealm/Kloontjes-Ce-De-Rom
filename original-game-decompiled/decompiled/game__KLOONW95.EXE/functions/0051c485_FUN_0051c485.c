
/* ==== FUN_0051c485 @ 0051c485 ==== 
 * signature: uint __stdcall FUN_0051c485(int param_1, ushort param_2)
 * body: 0051c485-0051c4e6
 */

uint FUN_0051c485(int param_1,ushort param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = param_2 & *(short *)(param_1 + 0x97a) - 1U;
  *(undefined4 *)((short)uVar2 * 0xb2 + 0x97c + param_1) = 0;
  uVar1 = FUN_0051cb16(param_1);
  if (*(int *)(param_1 + 0x16) != 0) {
    uVar1 = FUN_0051ccaa(param_1,uVar2);
    if (uVar1 == 0) {
      uVar1 = FUN_0051f746(param_1);
      if (((short)uVar1 == 0) && (*(int *)(param_1 + 0x174c) != 0)) {
        uVar1 = FUN_0051d5ca(param_1);
      }
    }
  }
  return uVar1 & 0xffff0000;
}


