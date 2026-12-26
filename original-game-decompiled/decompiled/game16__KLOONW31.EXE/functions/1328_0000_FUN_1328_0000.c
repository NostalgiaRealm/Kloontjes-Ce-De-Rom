
/* ==== FUN_1328_0000 @ 1328:0000 ==== 
 * signature: int __cdecl16far FUN_1328_0000(void)
 * body: 1328:0000-1328:0032;1328:0034-1328:0038
 */

int __cdecl16far FUN_1328_0000(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
                    /* Segment:    102
                       Offset:     00140d00
                       Length:     1639
                       Min Alloc:  163a
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar3 = 0;
  pbVar2 = (byte *)0xf40c;
  do {
    if ((*pbVar2 & 1) == 0) {
      pbVar1 = (byte *)(iVar3 * 0xe + -0xbf4);
      *pbVar1 = *pbVar1 | 1;
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + 0xe;
  } while (pbVar2 < (byte *)0xf5cc);
  return -1;
}


