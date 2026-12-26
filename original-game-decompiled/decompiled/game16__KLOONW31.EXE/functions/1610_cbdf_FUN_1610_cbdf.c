
/* ==== FUN_1610_cbdf @ 1610:cbdf ==== 
 * signature: undefined4 __stdcall16far FUN_1610_cbdf(uint param_1, uint param_2, uint param_3, int param_4, uint param_5, int param_6, int * param_7, int param_8)
 * body: 1610:cbdf-1610:cd8c
 */

/* WARNING: Removing unreachable block (ram,0x1610cd76) */

undefined4 __stdcall16far
FUN_1610_cbdf(uint param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
             int *param_7,int param_8)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint local_10;
  int local_e;
  int local_8;
  undefined2 local_6;
  
  lVar5 = FUN_1610_caf5(param_7,param_8);
  if (lVar5 == 0) {
    local_10 = 0;
    local_e = 0;
  }
  else {
    uVar6 = FUN_1618_1e92(1,0,(int *)CONCAT22(param_8,param_7));
    local_10 = 1;
    local_e = 0;
    while( true ) {
      local_6 = (undefined2)((ulong)uVar6 >> 0x10);
      local_8 = (int)uVar6;
      if (lVar5 < CONCAT22(local_e,local_10)) break;
      piVar8 = (int *)CONCAT22(param_8,param_7);
      iVar2 = FUN_1008_0f18();
      puVar7 = (uint *)FUN_1618_1e92(*(uint *)(iVar2 + local_8),((uint *)(iVar2 + local_8))[1],
                                     piVar8);
      uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar1 = (uint *)puVar7;
      if (((int)puVar1[1] <= param_4) && (((int)puVar1[1] < param_4 || (*puVar7 <= param_3)))) {
        if ((param_6 <= (int)puVar1[3]) && ((param_6 < (int)puVar1[3] || (param_5 <= puVar1[2])))) {
          if (((int)puVar1[9] <= (int)param_2 >> 0xf) &&
             (((int)puVar1[9] < (int)param_2 >> 0xf || (puVar1[8] <= param_2)))) {
            if (((int)param_1 >> 0xf <= (int)puVar1[9]) &&
               (((int)param_1 >> 0xf < (int)puVar1[9] || (param_1 <= puVar1[8]))))
            goto LAB_1610_cd87;
          }
        }
      }
      bVar4 = 0xfffe < local_10;
      local_10 = local_10 + 1;
      local_e = local_e + (uint)bVar4;
    }
    local_10 = 0;
    local_e = 0;
  }
LAB_1610_cd87:
  return CONCAT22(local_e,local_10);
}


