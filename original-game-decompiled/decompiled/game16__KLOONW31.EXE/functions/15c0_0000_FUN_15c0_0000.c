
/* ==== FUN_15c0_0000 @ 15c0:0000 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0000(uint * param_1, char param_2, undefined4 param_3)
 * body: 15c0:0000-15c0:00ca;15c0:00cc-15c0:00db
 */

void __stdcall16far FUN_15c0_0000(uint *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined2 in_DX;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_22;
  undefined4 uStack_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  undefined2 uStack_4;
  
                    /* Segment:    185
                       Offset:     00190c80
                       Length:     ffd1
                       Min Alloc:  ffd2
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  iVar1 = FUN_1010_0052(param_3);
  _local_6 = CONCAT22(in_DX,iVar1);
  local_22 = *(undefined4 *)(iVar1 + 0x1e);
  uStack_1e = *(undefined4 *)(iVar1 + 0x22);
  local_a = *(undefined4 *)(iVar1 + 0x2e);
  puVar2 = FUN_1010_0000(&local_1a,param_3._2_2_ + 1,(int)param_3);
  local_16 = *puVar2;
  local_12 = local_16;
  iVar1 = FUN_1010_0052(local_16);
  _local_6 = CONCAT22(in_DX,iVar1);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (uint *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 0x1e);
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar1 + 0x22);
  local_e = *(undefined4 *)(iVar1 + 0x2e);
  uVar3 = FUN_1010_04a8((uint *)CONCAT22(unaff_SS,&local_22));
  if (((char)uVar3 == '\0') && (uVar3 = FUN_1010_04a8(param_1), (char)uVar3 == '\0')) {
    FUN_1018_00f6((int)local_a - (int)local_e,local_a._2_2_ - local_e._2_2_,(int *)param_1);
    if (param_2 != '\0') {
      return;
    }
    FUN_1038_0b62((int *)puVar4,uVar5,(int *)puVar4,uVar5,(int *)&local_22,unaff_SS);
    return;
  }
  *(undefined4 *)param_1 = local_22;
  *(undefined4 *)(puVar4 + 2) = uStack_1e;
  return;
}


