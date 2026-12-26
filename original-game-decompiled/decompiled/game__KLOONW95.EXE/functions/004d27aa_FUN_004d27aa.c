
/* ==== FUN_004d27aa @ 004d27aa ==== 
 * signature: undefined __stdcall FUN_004d27aa(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 004d27aa-004d28d2
 */

void FUN_004d27aa(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int local_18;
  uint local_14;
  int local_10;
  uint *local_c;
  ushort local_8;
  ushort local_6;
  
  local_14 = (int)param_4._2_2_ - (int)param_3._2_2_;
  local_10 = (int)(short)param_4 - (int)(short)param_3;
  local_8 = *(ushort *)(param_1 + 1) & 0x3fff;
  FUN_004c71ba(param_2,&local_18,&local_c);
  local_6 = (short)*(undefined4 *)(local_18 + 4) + 3U & 0xfffc;
  local_c = (uint *)((int)local_c +
                    (((((int)*(short *)(param_2 + 6) + (int)*(short *)(local_18 + 8)) -
                      (int)(short)param_5) + -1) * (int)(short)local_6 -
                    (int)*(short *)(param_2 + 8)) + (int)param_5._2_2_);
  puVar4 = (uint *)((((int)(short)param_3 - (int)*(short *)((int)param_1 + 6)) * (int)(short)local_8
                    - (int)(short)param_1[2]) + *param_1 + (int)param_3._2_2_);
  if ((DAT_0052acd0 == (int *)0x0) ||
     (iVar2 = (**(code **)(*DAT_0052acd0 + 0x38))
                        (DAT_0052acd0,puVar4,local_c,(int)(short)local_8,-(int)(short)local_6,
                         local_14,local_10,8), iVar2 != 0)) {
    for (; local_10 != 0; local_10 = local_10 + -1) {
      puVar5 = puVar4;
      puVar6 = local_c;
      for (uVar3 = local_14 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        *puVar6 = ~uVar1;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = local_14 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
        *(byte *)puVar6 = ~(byte)uVar1;
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      puVar4 = (uint *)((int)puVar4 + (int)(short)local_8);
      local_c = (uint *)((int)local_c - (int)(short)local_6);
    }
  }
  return;
}


