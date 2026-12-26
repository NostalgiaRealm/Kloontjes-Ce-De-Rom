
/* ==== FUN_1138_0000 @ 1138:0000 ==== 
 * signature: int * __cdecl16far FUN_1138_0000(void)
 * body: 1138:0000-1138:0022
 */

int * __cdecl16far FUN_1138_0000(void)

{
  int *piVar1;
  int *piVar2;
  
                    /* Segment:    40
                       Offset:     00104080
                       Length:     0814
                       Min Alloc:  0815
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  piVar1 = (int *)*(int *)0x8de0;
  if (*(int *)0x8de2 != 0 || piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_1580_0dc2((int *)CONCAT22(*(int *)0x8de2,piVar1));
    piVar1 = (int *)piVar2;
  }
  return piVar1;
}


