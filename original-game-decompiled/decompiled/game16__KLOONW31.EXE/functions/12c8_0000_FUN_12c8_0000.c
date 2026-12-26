
/* ==== FUN_12c8_0000 @ 12c8:0000 ==== 
 * signature: undefined __stdcall16far FUN_12c8_0000(int * param_1)
 * body: 12c8:0000-12c8:003c
 */

void __stdcall16far FUN_12c8_0000(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined2 unaff_SS;
  undefined1 local_2a [28];
  undefined4 local_e;
  int local_4;
  
                    /* Segment:    90
                       Offset:     00133e00
                       Length:     035f
                       Min Alloc:  035f
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = *param_1;
  local_4 = ((int *)param_1)[1];
  cVar2 = FUN_15c0_24e4((undefined4 *)0x0,CONCAT22(local_4,iVar1),
                        (undefined1 *)CONCAT22(unaff_SS,local_2a));
  if (cVar2 != '\0') {
    FUN_15c0_2608(iVar1,local_4);
    DAT_1628_2592 = local_e;
  }
  return;
}


