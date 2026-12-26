
/* ==== FUN_1410_0000 @ 1410:0000 ==== 
 * signature: int __stdcall16far FUN_1410_0000(int param_1, int param_2)
 * body: 1410:0000-1410:0016;1410:0018-1410:0040;1410:0042-1410:008c;1410:008e-1410:0095
 */

int __stdcall16far FUN_1410_0000(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  
                    /* Segment:    131
                       Offset:     0015d800
                       Length:     0a78
                       Min Alloc:  0a79
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = DAT_1628_1dfe;
  if (param_2 == 0 && param_1 == 0) {
    return 0;
  }
  if ((param_1 == 0x58) && (param_2 == -0x7ffc)) {
    return 0xd2;
  }
  if ((param_1 == 0x54) && (param_2 == -0x7ffc)) {
    return 0xce;
  }
  if (param_2 == 0) {
    return param_1;
  }
  iVar2 = (DAT_1628_0c1c % 0x10) * 4;
  *(int *)(iVar2 + -0x3010) = param_1;
  *(int *)(iVar2 + -0x300e) = param_2;
  iVar2 = DAT_1628_0c1c % 0x200;
  DAT_1628_0c1c = DAT_1628_0c1c + 1;
  return (int)(undefined2 *)&DAT_1628_2710 + iVar2;
}


