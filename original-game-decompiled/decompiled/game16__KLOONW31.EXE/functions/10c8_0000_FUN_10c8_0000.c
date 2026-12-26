
/* ==== FUN_10c8_0000 @ 10c8:0000 ==== 
 * signature: bool __stdcall16far FUN_10c8_0000(long * param_1, undefined2 param_2)
 * body: 10c8:0000-10c8:0018;10c8:001a-10c8:005f
 */

bool __stdcall16far FUN_10c8_0000(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_108;
  long local_107 [65];
  
                    /* Segment:    26
                       Offset:     000f9800
                       Length:     074e
                       Min Alloc:  074f
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if ((int)param_1[1] == 4) {
    return true;
  }
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_108),(long *)CONCAT22(param_2,param_1));
  Ordinal_5((uint *)&UINT_1628_1608,local_107);
  FUN_15d8_b4b8((long *)CONCAT22(unaff_SS,local_107),1);
  iVar1 = FUN_1008_08c4();
  return iVar1 == 0;
}


