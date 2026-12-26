
/* ==== FUN_1198_0000 @ 1198:0000 ==== 
 * signature: undefined __stdcall16far FUN_1198_0000(int param_1, undefined2 param_2)
 * body: 1198:0000-1198:006b
 */

void __stdcall16far FUN_1198_0000(int param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined4 local_6;
  
                    /* Segment:    52
                       Offset:     0010f100
                       Length:     1a18
                       Min Alloc:  1a18
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  FUN_1068_03a2(0,(long *)(param_1 + 0x30),param_2);
  puVar1 = FUN_1068_05e8(3,4);
  *(undefined2 *)(param_1 + 0x30) = (uint *)puVar1;
  *(undefined2 *)(param_1 + 0x32) = (int)((ulong)puVar1 >> 0x10);
  local_6 = (long *)CONCAT22(param_2,(long *)(param_1 + 0x34));
  FUN_1068_03a2(1,(long *)(param_1 + 0x34),param_2);
  puVar1 = FUN_1068_05e8(1,0);
  *(uint **)local_6 = (uint *)puVar1;
  *(undefined2 *)(param_1 + 0x36) = (int)((ulong)puVar1 >> 0x10);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)0x4615 = 1;
  return;
}


