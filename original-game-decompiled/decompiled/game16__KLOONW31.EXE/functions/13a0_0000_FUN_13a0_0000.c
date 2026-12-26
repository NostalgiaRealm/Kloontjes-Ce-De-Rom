
/* ==== FUN_13a0_0000 @ 13a0:0000 ==== 
 * signature: uint __stdcall16far FUN_13a0_0000(undefined1 param_1, char param_2, int * param_3, int param_4)
 * body: 13a0:0000-13a0:008a;13a0:008c-13a0:0195
 */

uint __stdcall16far FUN_13a0_0000(undefined1 param_1,char param_2,int *param_3,int param_4)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 local_20 [2];
  long local_1c;
  undefined4 local_18;
  uint local_14;
  int local_12;
  int iStack_10;
  ulong local_e;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
                    /* Segment:    117
                       Offset:     00155400
                       Length:     0920
                       Min Alloc:  0920
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_1c = 0;
  uStack_4 = 0x12;
  if (param_2 == '\0') {
    FUN_1018_0000(*(undefined4 *)param_3);
  }
  else {
    iVar3 = FUN_1140_0698(0x12,(undefined4 *)(*param_3 + 6),param_3[1],
                          (long *)CONCAT22(param_3[1],(long *)*param_3));
    if (iVar3 != 1) {
      uVar4 = 0xff94;
      goto LAB_13a0_0175;
    }
  }
  uVar5 = FUN_10c8_05e8((undefined2 *)CONCAT22(unaff_SS,local_20),(undefined4 *)param_3,param_4);
  uStack_4 = (undefined2)((ulong)uVar5 >> 0x10);
  local_6 = (int)uVar5;
  uVar4 = *(uint *)(local_6 + 0xe);
  local_e = (ulong)uVar4;
  uVar2 = local_e;
  if (uVar4 < 0x10) {
    local_e._0_1_ = (byte)uVar4;
    uVar4 = 1 << ((byte)local_e & 0x1f);
  }
  else {
    uVar4 = 0;
  }
  uVar1 = uVar4 * 4;
  iVar3 = (((int)uVar4 >> 0xf) * 2 + (uint)CARRY2(uVar4,uVar4)) * 2 +
          (uint)CARRY2(uVar4 * 2,uVar4 * 2);
  local_a = CONCAT22(iVar3,uVar1);
  local_18 = *(undefined4 *)(local_6 + 0x14);
  uVar4 = uVar1 + (uint)local_18;
  _local_12 = CONCAT22(iVar3 + *(int *)(local_6 + 0x16) + (uint)CARRY2(uVar1,(uint)local_18) +
                       (uint)(0xffc9 < uVar4),uVar4 + 0x36);
  local_e = uVar2;
  uVar4 = FUN_15d0_ca56(CONCAT11((char)((uint)&local_1c >> 8),param_1),&local_1c,unaff_SS);
  local_14 = uVar4;
  if ((((uVar4 == 0) && (uVar4 = FUN_1398_0000(), uVar4 == 0)) &&
      (uVar4 = FUN_1398_0000(), uVar4 == 0)) &&
     ((local_e = local_a, (long)local_a < 1 || (uVar4 = FUN_1398_0000(), uVar4 == 0)))) {
    uVar4 = FUN_1398_0000();
  }
LAB_13a0_0175:
  if (local_1c != 0) {
    FUN_1398_0168(local_1c);
    FUN_11c0_002e((int)local_1c,(int)((ulong)local_1c >> 0x10));
  }
  return uVar4;
}


