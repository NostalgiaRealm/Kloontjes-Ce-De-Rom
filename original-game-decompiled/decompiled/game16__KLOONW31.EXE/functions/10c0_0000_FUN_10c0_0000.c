
/* ==== FUN_10c0_0000 @ 10c0:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_10c0_0000(undefined4 param_1)
 * body: 10c0:0000-10c0:006b
 */

undefined2 __stdcall16far FUN_10c0_0000(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_DX;
  undefined4 uVar3;
  undefined1 local_7;
  
                    /* Segment:    25
                       Offset:     000f9000
                       Length:     072c
                       Min Alloc:  072d
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  local_7 = 0;
  uVar1 = FUN_1010_01b6(param_1);
  uVar3 = FUN_1040_06dc(0,0,0xb,param_1);
  uVar2 = (uint)uVar3;
  if (uVar2 == 0) {
    local_7 = 1;
  }
  else if ((uVar2 == 0x1f6) || (uVar2 == 0xff94)) {
    uVar2 = in_DX | uVar1;
    if (uVar2 == 0) {
      uVar2 = in_DX | uVar1;
      if (uVar2 != 0) {
        *(byte *)(uVar1 + 0xd) = *(byte *)(uVar1 + 0xd) & 0xbf;
      }
    }
    else {
      *(byte *)(uVar1 + 0xd) = *(byte *)(uVar1 + 0xd) | 0x40;
    }
  }
  return CONCAT11((char)(uVar2 >> 8),local_7);
}


