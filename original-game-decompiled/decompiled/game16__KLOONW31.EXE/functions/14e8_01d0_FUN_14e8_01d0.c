
/* ==== FUN_14e8_01d0 @ 14e8:01d0 ==== 
 * signature: undefined __stdcall16far FUN_14e8_01d0(undefined4 * param_1, undefined4 param_2)
 * body: 14e8:01d0-14e8:0342;14e8:0344-14e8:0360
 */

void __stdcall16far FUN_14e8_01d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined2 uVar5;
  long *local_10;
  undefined4 local_c;
  undefined2 local_6;
  int local_4;
  
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1628_2828 == '\0') {
    FUN_15e8_964a(puVar4,uVar5,(int)param_2,param_2._2_2_);
    return;
  }
  puVar1 = (undefined4 *)*(undefined4 *)((int)param_2 + 4);
  local_6 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
  pbVar2 = (byte *)((int)*puVar1 + *(int *)((int)param_2 + 8));
  local_c = (byte *)CONCAT22((int)((ulong)*puVar1 >> 0x10),pbVar2);
  local_4 = *(int *)((int)param_2 + 0x10);
  local_10 = (long *)0x0;
  do {
    if (*local_c == 0x22) {
      FUN_15e8_926a('\x01',(uint *)(uint *)*(undefined4 *)((int)param_2 + 4),
                    (int)((ulong)*(undefined4 *)((int)param_2 + 4) >> 0x10),
                    (uint *)CONCAT22(unaff_SS,&local_c),(uint)pbVar2,local_6,(long *)&local_10,
                    unaff_SS);
      pbVar2 = *(byte **)*(undefined4 *)((int)param_2 + 4);
      *(int *)((int)param_2 + 8) =
           (int)((byte *)local_c + 1) - *(int *)*(undefined4 *)((int)param_2 + 4);
      *(int *)((int)param_2 + 10) = -(uint)((byte *)local_c + 1 < pbVar2);
      *(int *)((int)param_2 + 0x10) = local_4 + -1;
      *(int *)((int)param_2 + 0x12) = local_4 + -1 >> 0xf;
      goto LAB_14e8_031f;
    }
    if (*local_c == DAT_1628_26a4) {
      FUN_15e8_926a('\0',(uint *)(uint *)*(undefined4 *)((int)param_2 + 4),
                    (int)((ulong)*(undefined4 *)((int)param_2 + 4) >> 0x10),
                    (uint *)CONCAT22(unaff_SS,&local_c),(uint)pbVar2,local_6,(long *)&local_10,
                    unaff_SS);
      *(int *)((int)param_2 + 0x16) = *(int *)((int)param_2 + 0x16) + 1;
      pbVar2 = (byte *)local_c;
      local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
      iVar3 = local_4 + -1;
      if (local_4 + -1 < 1) break;
      local_4 = local_4 + -2;
      pbVar2 = pbVar2 + 2;
      local_c = (byte *)CONCAT22(local_c._2_2_,pbVar2);
      local_6 = local_c._2_2_;
    }
    if ((*(char *)0xbcb1 == '\0') && (iVar3 = local_4, *local_c == 0xd)) break;
    local_c = (byte *)CONCAT22(local_c._2_2_,(byte *)local_c + 1);
    local_4 = local_4 + -1;
    iVar3 = local_4;
  } while (0 < local_4);
  pbVar2 = *(byte **)*(undefined4 *)((int)param_2 + 4);
  *(int *)((int)param_2 + 8) = (int)(byte *)local_c - *(int *)*(undefined4 *)((int)param_2 + 4);
  *(int *)((int)param_2 + 10) = -(uint)((byte *)local_c < pbVar2);
  *(int *)((int)param_2 + 0x10) = iVar3;
  *(int *)((int)param_2 + 0x12) = iVar3 >> 0xf;
  FUN_15e8_97c4(0x1e);
  if (local_10 != (long *)0x0) {
    FUN_1058_0774(local_10);
    local_10 = (long *)0x0;
  }
LAB_14e8_031f:
  if (local_10 != (long *)0x0) {
    *param_1 = 1;
    puVar4[1] = local_10;
    return;
  }
  *param_1 = 2;
  puVar4[1] = 0;
  return;
}


