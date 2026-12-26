
/* ==== FUN_13d0_0000 @ 13d0:0000 ==== 
 * signature: uint __stdcall16far FUN_13d0_0000(int param_1, undefined2 param_2)
 * body: 13d0:0000-13d0:0050
 */

uint __stdcall16far FUN_13d0_0000(int param_1,undefined2 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
                    /* Segment:    123
                       Offset:     00159b80
                       Length:     0a7f
                       Min Alloc:  0a80
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = FUN_13a8_0000(2,'\x0f',(uint)*(undefined4 *)(param_1 + 0x20),
                        (uint)((ulong)*(undefined4 *)(param_1 + 0x20) >> 0x10));
  uVar1 = (uint)uVar3;
  if ((int)((ulong)uVar3 >> 0x10) == 0) {
    if (uVar1 == 0) {
      uVar2 = *(uint *)(param_1 + 0x2c) | *(uint *)(param_1 + 0x2a);
      uVar1 = 0;
      if (uVar2 != 0) {
        return CONCAT11((char)(uVar2 >> 8),1);
      }
    }
    else {
      uVar1 = uVar1 - 1;
      if (uVar1 == 0) {
        return (uint)(byte)(1 - (*(int *)(param_1 + 0x2a) == 0));
      }
    }
  }
  return uVar1 & 0xff00;
}


