
/* ==== FUN_1068_0000 @ 1068:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1068_0000(undefined2 param_1, undefined2 param_2)
 * body: 1068:0000-1068:006a;1068:006c-1068:00a4
 */

undefined2 __stdcall16far FUN_1068_0000(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 in_stack_0000ffec;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
                    /* Segment:    14
                       Offset:     000eeb80
                       Length:     05fa
                       Min Alloc:  05fb
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (((DAT_1628_0f38 != DAT_1628_0f36) && (DAT_1628_2c38 == 8)) && (DAT_1628_0214 == 0)) {
    unaff_CS = 0x1778;
    UNREALIZEOBJECT();
  }
  uVar1 = REALIZEPALETTE(unaff_CS,param_2);
  DAT_1628_0218 = 0;
  if ((DAT_1628_0f34 == 0) && (DAT_1628_0f38 != DAT_1628_0f36)) {
    if ((DAT_1628_0f2e == 0) && (DAT_1628_2c38 == 8)) {
      DAT_1628_0f32 = 1;
      if (DAT_1628_0f36 == 0) {
        SETSYSCOLORS(0x1778,0xf744,(uint *)&UINT_1628_1620,(uint *)&UINT_1628_15e6,
                     (uint *)&UINT_1628_1620);
        puVar4 = (uint *)&UINT_1628_1620;
        puVar3 = (uint *)&UINT_1628_15e6;
        puVar2 = (uint *)&UINT_1628_1620;
        in_stack_0000ffec = 0xf744;
      }
      else {
        puVar4 = (uint *)&UINT_1628_15e6;
        puVar3 = (uint *)&UINT_1628_1620;
        puVar2 = (uint *)&UINT_1628_1610;
      }
      SETSYSCOLORS(0x1778,in_stack_0000ffec,puVar2,puVar3,puVar4);
    }
    DAT_1628_0f30 = 0;
    DAT_1628_0f38 = DAT_1628_0f36;
  }
  return uVar1;
}


