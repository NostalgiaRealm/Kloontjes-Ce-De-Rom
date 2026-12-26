
/* ==== FUN_1188_0000 @ 1188:0000 ==== 
 * signature: undefined2 * __stdcall16far FUN_1188_0000(undefined2 * param_1, byte * param_2)
 * body: 1188:0000-1188:001e;1188:0020-1188:004c
 */

undefined2 * __stdcall16far FUN_1188_0000(undefined2 *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  
                    /* Segment:    50
                       Offset:     0010dd00
                       Length:     0d6f
                       Min Alloc:  0d70
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_2;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    uVar1 = ~uVar1 - 1;
  }
  else {
    uVar1 = (uint)*param_2;
  }
  FUN_1120_0a98((long)(int)uVar1,param_1,(undefined2 *)CONCAT22(uVar3,(byte *)param_2 + 1));
  *(undefined1 *)((int)(undefined2 *)param_1 + uVar1) = 0;
  return param_1;
}


