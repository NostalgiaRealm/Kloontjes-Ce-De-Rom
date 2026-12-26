
/* ==== FUN_1528_0000 @ 1528:0000 ==== 
 * signature: undefined __stdcall16far FUN_1528_0000(char param_1, long * param_2, undefined2 param_3)
 * body: 1528:0000-1528:0040
 */

void __stdcall16far FUN_1528_0000(char param_1,long *param_2,undefined2 param_3)

{
  int iVar1;
  int in_DX;
  
                    /* Segment:    166
                       Offset:     00175f80
                       Length:     0b0a
                       Min Alloc:  0b0b
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = FUN_1010_01b6(*param_2);
  if (in_DX != 0 || iVar1 != 0) {
    FUN_1608_4394(param_1,4,(ulong *)CONCAT22(in_DX,(ulong *)(iVar1 + 0x20)));
    FUN_1220_0596(9,*param_2);
  }
  return;
}


