
/* ==== FUN_1610_c9c5 @ 1610:c9c5 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_c9c5(int param_1, int param_2, int * param_3, int param_4)
 * body: 1610:c9c5-1610:caf4
 */

/* WARNING: Removing unreachable block (ram,0x1610cae1) */

undefined2 __stdcall16far FUN_1610_c9c5(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  uint local_10;
  int local_e;
  uint local_c;
  int local_a;
  int *local_8;
  undefined2 uStack_6;
  
  lVar4 = FUN_1610_caf5(param_3,param_4);
  piVar5 = (int *)FUN_1618_1e92(1,0,(int *)CONCAT22(param_4,param_3));
  local_10 = 1;
  local_e = 0;
  while( true ) {
    local_a = (int)((ulong)lVar4 >> 0x10);
    local_c = (uint)lVar4;
    if (lVar4 < CONCAT22(local_e,local_10)) {
      return 0xffce;
    }
    iVar1 = FUN_1008_0f18();
    local_8 = (int *)piVar5;
    uStack_6 = (undefined2)((ulong)piVar5 >> 0x10);
    if ((*(int *)(iVar1 + (int)local_8) == param_1) &&
       (((int *)(iVar1 + (int)local_8))[1] == param_2)) break;
    bVar3 = 0xfffe < local_10;
    local_10 = local_10 + 1;
    local_e = local_e + (uint)bVar3;
  }
  if (lVar4 != CONCAT22(local_e,local_10)) {
    iVar1 = FUN_1008_0f18();
    puVar7 = (undefined2 *)CONCAT22(uStack_6,(undefined2 *)(iVar1 + (int)local_8));
    iVar1 = FUN_1008_0f18();
    puVar6 = (undefined2 *)CONCAT22(uStack_6,(undefined2 *)(iVar1 + (int)local_8));
    iVar1 = (local_a - local_e) - (uint)(local_c < local_10);
    uVar2 = FUN_1008_0f18();
    FUN_1120_0a98(CONCAT22(iVar1,uVar2),puVar6,puVar7);
  }
  iVar1 = *piVar5;
  *piVar5 = *piVar5 + -1;
  local_8[1] = local_8[1] - (uint)(iVar1 == 0);
  return 0;
}


