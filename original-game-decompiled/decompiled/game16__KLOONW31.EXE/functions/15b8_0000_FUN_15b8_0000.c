
/* ==== FUN_15b8_0000 @ 15b8:0000 ==== 
 * signature: undefined2 __stdcall16near FUN_15b8_0000(int param_1, uint param_2, int param_3, uint param_4, int param_5)
 * body: 15b8:0000-15b8:0050
 */

undefined2 FUN_15b8_0000(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  byte *pbVar1;
  undefined1 uVar2;
  int iVar3;
  byte *pbVar4;
  
                    /* Segment:    184
                       Offset:     00190900
                       Length:     0371
                       Min Alloc:  0372
                       Flags:      1c10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  pbVar1 = (byte *)((long)param_3 * (long)param_1 + (ulong)(param_2 >> 3) + (ulong)param_4);
  pbVar4 = (byte *)pbVar1;
  iVar3 = param_5 + (int)((ulong)pbVar1 >> 0x10) * 8;
  if ((*pbVar4 & 0x80U >> ((byte)param_2 & 7)) == 0) {
    uVar2 = 0;
    DAT_1628_27ae = pbVar4;
    DAT_1628_27b0 = iVar3;
  }
  else {
    uVar2 = 0xff;
  }
  return CONCAT11((char)((uint)iVar3 >> 8),uVar2);
}


