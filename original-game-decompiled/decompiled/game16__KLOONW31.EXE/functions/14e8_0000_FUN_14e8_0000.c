
/* ==== FUN_14e8_0000 @ 14e8:0000 ==== 
 * signature: uint __stdcall16far FUN_14e8_0000(uint param_1, int param_2, undefined2 param_3)
 * body: 14e8:0000-14e8:0042;14e8:0044-14e8:0096
 */

uint __stdcall16far FUN_14e8_0000(uint param_1,int param_2,undefined2 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  
                    /* Segment:    158
                       Offset:     00172280
                       Length:     0360
                       Min Alloc:  0361
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (DAT_1628_2828 == '\0') {
    uVar3 = FUN_10e8_03c2((uint *)CONCAT22(param_3,(uint *)(param_2 + 0x18)),
                          (byte *)CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_2 + 4)
                                                >> 0x10),
                                           (byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 4)
                                                   + *(int *)(param_2 + 8))));
    if (uVar3 == param_1) {
      uVar3 = *(uint *)(param_2 + 0x18);
      if ((long)(int)uVar3 <= *(long *)(param_2 + 0x10)) {
        puVar1 = (uint *)(param_2 + 0x10);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 - uVar3;
        *(int *)(param_2 + 0x12) =
             (*(int *)(param_2 + 0x12) - ((int)uVar3 >> 0xf)) - (uint)(uVar2 < uVar3);
        lVar4 = (long)*(int *)(param_2 + 0x18);
        *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + lVar4;
        goto LAB_14e8_003c;
      }
    }
  }
  else {
    uVar3 = (uint)*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 4) + *(int *)(param_2 + 8)
                           );
    lVar4 = 0;
    if (uVar3 == param_1) {
      *(long *)(param_2 + 8) = *(long *)(param_2 + 8) + 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -1;
LAB_14e8_003c:
      return (uint)CONCAT31((int3)((ulong)lVar4 >> 8),1);
    }
  }
  return uVar3 & 0xff00;
}


