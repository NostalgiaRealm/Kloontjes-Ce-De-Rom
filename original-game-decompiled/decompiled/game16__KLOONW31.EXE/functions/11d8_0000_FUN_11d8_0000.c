
/* ==== FUN_11d8_0000 @ 11d8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0000(int * param_1, byte * param_2)
 * body: 11d8:0000-11d8:0037
 */

void __stdcall16far FUN_11d8_0000(int *param_1,byte *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  
                    /* Segment:    60
                       Offset:     00115c00
                       Length:     0c84
                       Min Alloc:  0c85
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_2 != (byte *)0x0) {
    iVar1 = FUN_11d8_0038(param_2,(int *)(int *)*(undefined4 *)&DAT_1628_0e36,
                          (int)((ulong)*(undefined4 *)&DAT_1628_0e36 >> 0x10));
    *param_1 = iVar1;
    if (iVar1 != -1) {
      return;
    }
  }
  *param_1 = 0;
  return;
}


