
/* ==== FUN_1450_206a @ 1450:206a ==== 
 * signature: undefined2 __stdcall16far FUN_1450_206a(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1450:206a-1450:2135
 */

undefined2 __stdcall16far
FUN_1450_206a(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined4 local_16;
  uint local_12;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_e = 0;
  if (param_4 == 0 && param_3 == 0) {
    local_e._0_2_ = 1;
  }
  else {
    local_6 = (undefined4 *)FUN_15e0_e942(CONCAT22(param_4,param_3));
    local_a = FUN_10c8_05e8((undefined2 *)CONCAT22(unaff_SS,&local_16),(undefined4 *)local_6,
                            (int)((ulong)local_6 >> 0x10));
    FUN_1018_0000(*local_6);
    FUN_10c8_0634((uint *)CONCAT22(unaff_SS,&local_12),&local_10,unaff_SS,(undefined4 *)local_6,
                  (int)((ulong)local_6 >> 0x10));
    param_1[2] = local_a;
    param_1[3] = local_16;
    *(int *)(param_1 + 1) = local_10;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(uint *)(param_1 + 4) = (uint)(local_12 != 0);
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *param_1 = 2;
    param_1[5] = 8;
    *(int *)(param_1 + 6) = param_3;
    *(int *)((int)param_1 + 0x1a) = param_4;
    *(int *)(param_1 + 7) = param_3;
    *(int *)((int)param_1 + 0x1e) = param_4;
  }
  return (undefined2)local_e;
}


