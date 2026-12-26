
/* ==== FUN_1240_0000 @ 1240:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1240_0000(undefined4 * param_1, undefined2 param_2)
 * body: 1240:0000-1240:0017
 */

undefined2 __stdcall16far FUN_1240_0000(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  
                    /* Segment:    73
                       Offset:     0011fc00
                       Length:     052d
                       Min Alloc:  052e
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  piVar1 = (int *)*param_1;
  return *(undefined2 *)(*piVar1 + (int)(int *)piVar1);
}


