
/* ==== FUN_1610_cf51 @ 1610:cf51 ==== 
 * signature: int __stdcall16far FUN_1610_cf51(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:cf51-1610:d121
 */

/* WARNING: Removing unreachable block (ram,0x1610d0c5) */

int __stdcall16far FUN_1610_cf51(uint param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_1a;
  int local_18;
  int local_14;
  undefined2 local_12;
  
  lVar3 = FUN_1610_eff7(param_1,param_2,param_3,param_4);
  FUN_1618_0000(0,0,(undefined2 *)0x0,0,param_1,param_2,(int *)CONCAT22(param_4,param_3));
  local_1a = 0;
  for (local_18 = 0; CONCAT22(local_18,local_1a) < lVar3; local_18 = local_18 + (uint)bVar2) {
    uVar4 = FUN_1618_1e92(param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                          (int *)CONCAT22(param_4,param_3));
    iVar1 = FUN_1008_0f18();
    local_12 = (undefined2)((ulong)uVar4 >> 0x10);
    local_14 = (int)uVar4;
    if ((*(int *)(iVar1 + local_14 + 4) != 0) || (*(int *)(iVar1 + local_14 + 6) != 0)) {
      piVar5 = (int *)CONCAT22(param_4,param_3);
      iVar1 = FUN_1008_0f18();
      FUN_1618_0000(0,0,(undefined2 *)0x0,0,*(uint *)(iVar1 + local_14 + 4),
                    *(int *)(iVar1 + local_14 + 6),piVar5);
    }
    bVar2 = 0xfffe < local_1a;
    local_1a = local_1a + 1;
  }
  FUN_1618_0000(0,0,(undefined2 *)0x0,0,param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                (int *)CONCAT22(param_4,param_3));
  iVar1 = FUN_1618_0000(0,0,(undefined2 *)0x0,0,param_1 + 2,param_2 + (uint)(0xfffd < param_1),
                        (int *)CONCAT22(param_4,param_3));
  FUN_1610_c9c5(param_1,param_2,param_3,param_4);
  return iVar1;
}


