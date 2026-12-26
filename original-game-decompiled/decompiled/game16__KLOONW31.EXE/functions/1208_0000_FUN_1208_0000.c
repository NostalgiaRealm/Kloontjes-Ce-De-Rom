
/* ==== FUN_1208_0000 @ 1208:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1208_0000(undefined2 * param_1, undefined2 param_2, long param_3)
 * body: 1208:0000-1208:003c;1208:003e-1208:0098;1208:009a-1208:00c2
 */

undefined4 __stdcall16far FUN_1208_0000(undefined2 *param_1,undefined2 param_2,long param_3)

{
  ulong uVar1;
  
                    /* Segment:    66
                       Offset:     0011a280
                       Length:     1511
                       Min Alloc:  1512
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if ((*(long *)(param_1 + 4) != 0) && (**(long **)(param_1 + 4) == 0)) {
    uVar1 = FUN_10d8_0dd2((undefined2 *)CONCAT22(param_2,param_1));
    if (uVar1 == 0) {
      return 0;
    }
    FUN_10c0_00f4(uVar1,(ulong *)*(ulong **)(param_1 + 4),
                  (int)((ulong)*(ulong **)(param_1 + 4) >> 0x10));
    if (**(long **)(param_1 + 4) == 0) {
      FUN_1130_0c8e((long *)*(long **)(param_1 + 4),(int)((ulong)*(long **)(param_1 + 4) >> 0x10));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    else {
      FUN_1220_042c(uVar1,**(undefined4 **)(param_1 + 4),*(int *)((int)DAT_1628_0fce + 0x8a));
      FUN_10d8_052c((byte *)**(undefined4 **)(param_1 + 4),uVar1,*param_1,param_3,1);
    }
  }
  return CONCAT22(param_1[5],param_1[4]);
}


