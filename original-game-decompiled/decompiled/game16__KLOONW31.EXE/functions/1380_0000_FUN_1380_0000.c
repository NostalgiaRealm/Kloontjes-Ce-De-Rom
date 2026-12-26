
/* ==== FUN_1380_0000 @ 1380:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1380_0000(int param_1, int param_2, int param_3)
 * body: 1380:0000-1380:0055
 */

undefined2 __stdcall16far FUN_1380_0000(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_8;
  undefined2 local_4;
  
                    /* Segment:    113
                       Offset:     00153580
                       Length:     12d4
                       Min Alloc:  12d4
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar1 = 0;
  FUN_1220_0328((undefined2 *)CONCAT22(unaff_SS,&local_4),(undefined2 *)CONCAT22(unaff_SS,&local_8),
                param_2);
  if ((param_1 == -4000) && (local_8 != 0)) {
    if (param_3 == 0) {
      *(long *)0x112a = local_8;
      FUN_1310_0502(6);
    }
    else {
      FUN_1320_0db4(0xffff);
    }
    uVar1 = 1;
  }
  return uVar1;
}


