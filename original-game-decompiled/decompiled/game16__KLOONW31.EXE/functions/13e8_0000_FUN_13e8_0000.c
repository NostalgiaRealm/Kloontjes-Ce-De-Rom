
/* ==== FUN_13e8_0000 @ 13e8:0000 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0000(int * param_1)
 * body: 13e8:0000-13e8:0110
 */

void __stdcall16far FUN_13e8_0000(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  
                    /* Segment:    126
                       Offset:     0015bf80
                       Length:     04eb
                       Min Alloc:  04ec
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_c = 0;
  iVar2 = *param_1;
  iVar1 = ((int *)param_1)[1];
  uVar4 = DAT_1628_2592;
  if (*(long *)(iVar2 + 0x26) != 0) {
    local_c = FUN_1068_03d0(*(undefined4 *)(iVar2 + 0x26));
    if (*(long *)(iVar2 + 0x2a) != 0) {
      uVar4 = FUN_1068_03d0(*(undefined4 *)(iVar2 + 0x2a));
      local_c = CONCAT22((int)((ulong)local_c >> 0x10) + (int)((ulong)uVar4 >> 0x10) +
                         (uint)CARRY2((uint)local_c,(uint)uVar4),(uint)local_c + (uint)uVar4);
    }
    uVar4 = DAT_1628_2592;
    DAT_1628_2592 = *(undefined4 **)*(undefined4 *)(iVar2 + 0x26);
    if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
      iVar1 = 0x18;
      iVar2 = 1;
      do {
        uVar3 = (undefined2)((ulong)DAT_1628_0bea >> 0x10);
        if (*(long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar1 + 8) * 0x168 +
                      *DAT_1628_0bea + -0x150) != 0) {
          uVar5 = FUN_1068_03d0(*(undefined4 *)
                                 (*(int *)((int)*(undefined4 *)*DAT_1628_2592 + iVar1 + 8) * 0x168 +
                                  *DAT_1628_0bea + -0x150));
          local_c = CONCAT22(local_c._2_2_ + (int)((ulong)uVar5 >> 0x10) +
                             (uint)CARRY2((uint)local_c,(uint)uVar5),(uint)local_c + (uint)uVar5);
        }
        iVar1 = iVar1 + 0x18;
        iVar2 = iVar2 + 1;
      } while (iVar2 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
    }
  }
  DAT_1628_2592 = (undefined4 *)uVar4;
  *(undefined4 *)((int *)param_1 + 0xd) = local_c;
  return;
}


