
/* ==== FUN_1270_0000 @ 1270:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1270_0000(int * param_1, undefined2 param_2, long param_3)
 * body: 1270:0000-1270:0092;1270:0094-1270:00c8;1270:00ca-1270:0147
 */

undefined2 __stdcall16far FUN_1270_0000(int *param_1,undefined2 param_2,long param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  
                    /* Segment:    79
                       Offset:     00126200
                       Length:     104f
                       Min Alloc:  1050
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  param_1[0] = 0;
  param_1[1] = 0;
  if (param_3 == 0x76657273) {
LAB_1270_0021:
    *param_1 = 1;
  }
  else {
    if (param_3 == 0x6d616368) {
      *param_1 = 0xb;
      goto LAB_1270_0029;
    }
    if (param_3 == 0x73797376) {
      *param_1 = 0x605;
      goto LAB_1270_0029;
    }
    if (param_3 != 0x70726f63) {
      if (param_3 == 0x66707520) {
        iVar1 = -(uint)((*(byte *)&DAT_1628_2a99 & 4) != 0);
        *param_1 = iVar1;
        param_1[1] = iVar1 >> 0xf;
        return 0;
      }
      if (param_3 == 0x71642020) {
        *param_1 = 0x200;
        goto LAB_1270_0029;
      }
      if (param_3 != 0x6b626420) {
        if ((param_3 == 0x61746c6b) || (param_3 == 0x68647772)) goto LAB_1270_00bc;
        if (param_3 != 0x73637269) {
          if (param_3 == 0x6f732020) {
LAB_1270_00bc:
            param_1[0] = 0;
            param_1[1] = 0;
            return 0;
          }
          if (param_3 != 0x74652020) {
            if ((((param_3 != 0x65766e74) && (param_3 != 0x6564746e)) && (param_3 != 0x68656c70)) &&
               (((param_3 != 0x616c6973 && (param_3 != 0x666f6c64)) &&
                ((param_3 != 0x706f7021 && (param_3 != 0x666f6e74)))))) {
              return 0xea52;
            }
            goto LAB_1270_00bc;
          }
        }
        goto LAB_1270_0021;
      }
    }
    *param_1 = 4;
  }
LAB_1270_0029:
  param_1[1] = 0;
  return 0;
}


