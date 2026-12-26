
/* ==== FUN_1238_0000 @ 1238:0000 ==== 
 * signature: uint __stdcall16far FUN_1238_0000(uint * param_1, undefined4 param_2, byte * param_3)
 * body: 1238:0000-1238:0042;1238:0044-1238:0050
 */

uint __stdcall16far FUN_1238_0000(uint *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined2 unaff_SS;
  
                    /* Segment:    72
                       Offset:     0011f880
                       Length:     02ec
                       Min Alloc:  02ed
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)&DAT_1628_0634 == 0) {
    *param_1 = 1;
    bVar1 = *param_3;
  }
  else {
    bVar1 = *param_3;
    uVar2 = (uint)*(byte *)((uint)bVar1 + (int)param_2);
    *param_1 = uVar2;
    if (uVar2 == 2) {
      return CONCAT11(bVar1,((byte *)param_3)[1]);
    }
  }
  return (uint)bVar1;
}


