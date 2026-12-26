
/* ==== FUN_12e8_0000 @ 12e8:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_12e8_0000(uint param_1, uint param_2, int param_3, undefined4 param_4)
 * body: 12e8:0000-12e8:003f
 */

undefined4 __stdcall16far FUN_12e8_0000(uint param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  
                    /* Segment:    94
                       Offset:     00137c00
                       Length:     035f
                       Min Alloc:  0360
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = FUN_1298_0040(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_12e8_015c(param_1,*(byte *)(param_2 + (int)param_4));
    if (iVar1 != 0) {
      bVar2 = 0xfffd < param_2;
      param_2 = param_2 + 2;
      goto LAB_12e8_0030;
    }
  }
  bVar2 = 0xfffe < param_2;
  param_2 = param_2 + 1;
LAB_12e8_0030:
  return CONCAT22(param_3 + (uint)bVar2,param_2);
}


