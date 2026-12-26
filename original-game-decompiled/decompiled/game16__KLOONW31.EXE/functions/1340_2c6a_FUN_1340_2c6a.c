
/* ==== FUN_1340_2c6a @ 1340:2c6a ==== 
 * signature: undefined2 __stdcall16far FUN_1340_2c6a(byte param_1, undefined2 param_2, uint param_3, int param_4, uint param_5, uint param_6, int * param_7, undefined2 param_8, undefined2 * param_9, undefined4 param_10, undefined2 * param_11, int param_12)
 * body: 1340:2c6a-1340:2cc4;1340:2cc6-1340:2d3e;1340:2d40-1340:2e26;1340:2e28-1340:2e8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far
FUN_1340_2c6a(byte param_1,undefined2 param_2,uint param_3,int param_4,uint param_5,uint param_6,
             int *param_7,undefined2 param_8,undefined2 *param_9,undefined4 param_10,
             undefined2 *param_11,int param_12)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 unaff_SS;
  int local_16;
  uint local_14;
  code *local_12;
  code *local_10;
  uint local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  local_6 = (undefined2 *)ZEXT24((undefined2 *)local_6);
  DAT_1628_2756 = param_2;
  DAT_1628_2758 = param_6;
  puVar5 = (undefined2 *)&DAT_1628_1080;
  FUN_1080_0ca6((uint *)CONCAT22(unaff_SS,&local_14),param_6,1);
  piVar1 = *(int **)param_7;
  local_c = piVar1;
  if ((param_7[1] == 0) || (uVar4 = param_7[2] & 0x3fff, uVar4 < local_14)) {
    local_c._2_2_ = (int)((ulong)piVar1 >> 0x10);
    if (local_c._2_2_ != 0) {
      if ((param_1 & 8) != 0) goto LAB_1340_2e85;
      local_c._0_2_ = (int *)piVar1;
      puVar5 = (undefined2 *)0x1138;
      piVar3 = (int *)local_c;
      FUN_1138_005a((int)piVar3,param_7[1]);
    }
    param_7[2] = local_14;
    param_7[0] = 0;
    param_7[1] = 0;
    local_c = (int *)0x0;
  }
  else if (local_14 < uVar4) {
    local_14 = uVar4;
  }
  if (local_c == (int *)0x0) {
    puVar5 = (undefined2 *)0x1138;
    local_c = FUN_1138_03fc((ulong)local_14 * (ulong)param_5);
    iVar2 = (int)((ulong)local_c >> 0x10);
    *param_7 = (int)(int *)local_c;
    param_7[1] = iVar2;
    if (iVar2 == 0 && (int *)local_c == (int *)0x0) goto LAB_1340_2e85;
  }
  if ((((long *)_DAT_1628_2746)[1] == 0xffffff) || (*_DAT_1628_2746 == 0)) {
    local_12 = (code *)0x2bd4;
  }
  else {
    local_12 = (code *)0x2bb6;
  }
  local_10 = (code *)0x1340;
  if (param_12 == 0) {
    local_16 = param_3 * param_4;
    param_11 = (undefined2 *)
               CONCAT22(param_11._2_2_,
                        (undefined2 *)((int)(undefined2 *)param_11 + param_4 * param_5));
  }
  if (param_5 != 0) {
    local_e = param_5;
    do {
      if (local_e < param_3) {
        local_16 = param_4 * local_e;
        param_3 = local_e;
      }
      if (param_12 == 0) {
        puVar5 = (undefined2 *)((int)(undefined2 *)param_11 - local_16);
        param_11 = (undefined2 *)CONCAT22(param_11._2_2_,puVar5);
        puVar6 = (undefined2 *)0x1008;
        local_8 = param_3;
        FUN_1008_05b0(param_9,(undefined2 *)CONCAT22(param_11._2_2_,puVar5),local_16);
      }
      else {
        puVar6 = (undefined2 *)0x1778;
        local_8 = GETDIBITS(puVar5,0,param_10,param_9,param_3,local_e - param_3,param_12);
      }
      local_6 = (undefined2 *)
                CONCAT22((int)((ulong)param_9 >> 0x10),
                         (undefined2 *)((local_8 - 1) * param_4 + (int)(undefined2 *)param_9));
      uVar4 = local_8;
      while (uVar4 != 0) {
        DAT_1628_2752 = local_c;
        DAT_1628_274e = local_6;
        local_c = (int *)CONCAT22(local_c._2_2_,(int *)((int)(int *)local_c + local_14));
        local_6 = (undefined2 *)
                  CONCAT22(local_6._2_2_,(undefined2 *)((int)(undefined2 *)local_6 - param_4));
        (*local_12)(puVar6);
        uVar4 = uVar4 - 1;
      }
      local_e = local_e - param_3;
      puVar5 = puVar6;
    } while (local_e != 0);
  }
  local_6 = (undefined2 *)0x10000;
LAB_1340_2e85:
  return local_6._2_2_;
}


