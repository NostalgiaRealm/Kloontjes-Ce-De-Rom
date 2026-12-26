
/* ==== FUN_11b8_0000 @ 11b8:0000 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0000(undefined2 * param_1, undefined2 * param_2, undefined2 * param_3, uint * param_4, undefined2 param_5)
 * body: 11b8:0000-11b8:0032;11b8:0034-11b8:0075
 */

void __stdcall16far
FUN_11b8_0000(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,uint *param_4,
             undefined2 param_5)

{
  undefined2 unaff_SS;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
                    /* Segment:    56
                       Offset:     00111f00
                       Length:     2822
                       Min Alloc:  2823
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  *param_4 = *(uint *)((int)DAT_1628_2592 + 0x7f2);
  if ((DAT_1628_2592 == 0) || (*param_4 == 0)) {
    local_4 = 0xffff;
  }
  else {
    if (*param_4 != 0xff) {
      FUN_1018_02d0((undefined4 *)CONCAT22(unaff_SS,&local_8),(uint *)CONCAT22(param_5,param_4));
      *param_3 = local_8;
      *param_2 = local_6;
      param_3 = param_1;
      goto LAB_11b8_006e;
    }
    local_4 = 0;
  }
  *param_1 = local_4;
  *param_2 = local_4;
LAB_11b8_006e:
  *param_3 = local_4;
  return;
}


