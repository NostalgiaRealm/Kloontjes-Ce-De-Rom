
/* ==== FUN_15f0_5b78 @ 15f0:5b78 ==== 
 * signature: undefined __stdcall16far FUN_15f0_5b78(long * param_1, uint param_2, int * param_3)
 * body: 15f0:5b78-15f0:5c60
 */

void __stdcall16far FUN_15f0_5b78(long *param_1,uint param_2,int *param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_1c;
  undefined4 *local_18;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  undefined4 local_6;
  
  local_6 = *(long *)((int)*(undefined4 *)param_3 + 8);
  if (0 < local_6) {
    uVar5 = (undefined2)((ulong)param_3 >> 0x10);
    iVar3 = ((int *)param_3)[1];
    local_1c = *(long *)(*param_3 + 0x1c);
    local_18 = (undefined4 *)*(undefined4 *)(*param_3 + 0x20);
    local_c = 1;
    iVar3 = local_e;
    if (1 < local_6) {
      local_8 = 0x10;
      local_6._2_2_ = (int)((ulong)local_6 >> 0x10);
      local_14 = (int)local_6 + -1;
      local_12 = local_6._2_2_ - (uint)((int)local_6 == 0);
      local_10 = local_12 + -1 + (uint)(local_14 != 0);
      local_e = local_14;
      do {
        do {
          iVar3 = ((int *)param_3)[1];
          lVar1 = *(long *)(*param_3 + local_8 + 0x1c);
          puVar2 = (undefined4 *)*(undefined4 *)(*param_3 + local_8 + 0x20);
          uVar4 = FUN_15f0_0000(lVar1,puVar2,local_1c,local_18);
          if (uVar4 != param_2) {
            local_1c = lVar1;
            local_18 = puVar2;
          }
          local_8 = local_8 + 0x10;
          local_e = local_e + -1;
        } while (local_e != 0);
        local_10 = local_10 + -1;
        iVar3 = 0;
      } while (-1 < local_10);
    }
    local_e = iVar3;
    FUN_1068_033c((byte *)&local_1c,unaff_SS);
    *param_1 = local_1c;
    ((long *)param_1)[1] = (long)local_18;
  }
  return;
}


