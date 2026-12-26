
/* ==== FUN_1128_0000 @ 1128:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1128_0000(int param_1, int param_2)
 * body: 1128:0000-1128:004f
 */

undefined2 __stdcall16far FUN_1128_0000(int param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 local_3;
  
                    /* Segment:    38
                       Offset:     00101780
                       Length:     18e4
                       Min Alloc:  18e5
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_3 = 0;
  uVar2 = 0;
  if (param_2 != 0 || param_1 != 0) {
    if (1 < (*(byte *)(param_1 + 6) & 0x3f)) {
      local_3 = 0x80;
    }
    uVar1 = *(uint *)(param_1 + 6);
    uVar2 = (undefined1)(uVar1 >> 8);
    if ((uVar1 & 0x8000) != 0) {
      local_3 = local_3 | 0x20;
    }
    if ((uVar1 & 0x4000) != 0) {
      local_3 = local_3 | 0x40;
    }
  }
  return CONCAT11(uVar2,local_3);
}


