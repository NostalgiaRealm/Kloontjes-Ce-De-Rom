
/* ==== FUN_1150_0000 @ 1150:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1150_0000(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1150:0000-1150:004a
 */

undefined4 __stdcall16far
FUN_1150_0000(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_a;
  undefined4 local_6;
  
                    /* Segment:    43
                       Offset:     00107280
                       Length:     10d1
                       Min Alloc:  10d2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_20 = param_4;
  local_6 = 0;
  local_1c = *(undefined4 *)0x7a94;
  local_18 = param_3;
  local_16 = param_2;
  local_a = param_1;
  FUN_1040_05c2((uint *)&local_20,unaff_SS);
  return local_6;
}


