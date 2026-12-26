
/* ==== FUN_1158_0000 @ 1158:0000 ==== 
 * signature: uint * __stdcall16far FUN_1158_0000(long param_1, int param_2, int param_3)
 * body: 1158:0000-1158:0054;1158:0056-1158:0097
 */

uint * __stdcall16far FUN_1158_0000(long param_1,int param_2,int param_3)

{
  uint *puVar1;
  
                    /* Segment:    44
                       Offset:     00108400
                       Length:     0d58
                       Min Alloc:  0d59
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (param_1 < 0) {
    param_1 = 0;
  }
  puVar1 = FUN_1068_05e8(3,param_1 * param_2 + (long)(param_3 - param_2));
  if ((int)((ulong)puVar1 >> 0x10) == 0 && (uint *)puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *(undefined4 *)((int)*(undefined4 *)puVar1 + 8) = 0;
  *(long *)((int)*(undefined4 *)puVar1 + 0xc) = param_1;
  *(int *)((int)*(undefined4 *)puVar1 + 0x10) = param_3 - param_2;
  *(int *)((int)*(undefined4 *)puVar1 + 0x12) = param_2;
  return (uint *)puVar1;
}


