
/* ==== FUN_1330_0e9e @ 1330:0e9e ==== 
 * signature: undefined __stdcall16far FUN_1330_0e9e(int param_1, int * param_2, undefined2 * param_3)
 * body: 1330:0e9e-1330:0fb7
 */

void __stdcall16far FUN_1330_0e9e(int param_1,int *param_2,undefined2 *param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  char *local_12;
  undefined4 local_e;
  int local_a;
  
  uVar9 = (undefined2)((ulong)param_3 >> 0x10);
  uVar5 = ((undefined2 *)param_3)[1];
  local_e = (char *)((ulong)uVar5 << 0x10);
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  local_12 = (char *)*param_2;
  iVar4 = ((int *)param_2)[1];
  pcVar6 = (char *)*param_3;
  if (0 < param_1) {
    local_e = (char *)CONCAT22(uVar5,(char *)*param_3);
    do {
      pcVar1 = local_e;
      uVar11 = (undefined2)((ulong)local_e >> 0x10);
      pcVar6 = (char *)local_e;
      local_e._0_2_ = (char *)local_e + 1;
      local_e = (char *)CONCAT22(uVar11,(char *)local_e);
      iVar7 = (int)*pcVar1;
      if (iVar7 < 0) {
        local_a = (1 - iVar7) * 2;
        if (param_1 < local_a) {
          local_a = param_1;
        }
        cVar2 = *(char *)local_e;
        local_e = (char *)CONCAT22(uVar11,pcVar6 + 3);
        cVar3 = pcVar6[2];
        pcVar6 = local_12 + local_a;
        param_1 = param_1 - local_a;
        if (0 < local_a) {
          for (uVar5 = local_a + 1U >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            pcVar1 = local_12;
            local_12 = local_12 + 2;
            *(uint *)pcVar1 = CONCAT11(cVar2,cVar3);
          }
        }
      }
      else {
        iVar7 = (iVar7 + 1) * 2;
        if (param_1 < iVar7) {
          iVar7 = param_1;
        }
        param_1 = param_1 - iVar7;
        pcVar6 = local_12;
        if (0 < iVar7) {
          uVar5 = iVar7 + 1U >> 1;
          do {
            pcVar8 = (char *)local_e + 1;
            cVar2 = *(char *)local_e;
            local_e._0_2_ = (char *)local_e + 2;
            pcVar6 = local_12 + 1;
            *local_12 = *pcVar8;
            local_12 = local_12 + 2;
            *pcVar6 = cVar2;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
          local_e = (char *)CONCAT22(uVar11,(char *)local_e);
          pcVar6 = local_12;
        }
      }
      local_12 = pcVar6;
    } while (0 < param_1);
    pcVar6 = (char *)local_e;
  }
  *param_3 = pcVar6;
  ((undefined2 *)param_3)[1] = local_e._2_2_;
  *param_2 = (int)local_12;
  ((int *)param_2)[1] = iVar4;
  return;
}


