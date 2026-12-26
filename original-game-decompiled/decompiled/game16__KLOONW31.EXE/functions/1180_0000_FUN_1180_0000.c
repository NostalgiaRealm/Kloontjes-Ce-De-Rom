
/* ==== FUN_1180_0000 @ 1180:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1180_0000(undefined4 * param_1, undefined4 param_2)
 * body: 1180:0000-1180:0054;1180:0056-1180:005c
 */

undefined2 __stdcall16far FUN_1180_0000(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  
                    /* Segment:    49
                       Offset:     0010cf00
                       Length:     0d28
                       Min Alloc:  0d29
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (((*(int *)0xc76 != 0) || (*(int *)0xc78 != 0x1180)) && (*(int *)0x458 == 0)) {
    *(undefined2 *)0x458 = 1;
    uVar1 = (*(code *)*(undefined2 *)0xc76)();
    *(undefined2 *)0x458 = 0;
    return uVar1;
  }
  puVar2 = FUN_1020_0000(0,(undefined4 *)CONCAT22((int)param_2,param_1),
                         (uint)((ulong)param_2 >> 0x10));
  if (puVar2 != (undefined4 *)0x0) {
    return CONCAT11((char)((ulong)puVar2 >> 8),1);
  }
  return 0;
}


