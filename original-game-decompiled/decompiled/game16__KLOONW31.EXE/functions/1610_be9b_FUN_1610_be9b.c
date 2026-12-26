
/* ==== FUN_1610_be9b @ 1610:be9b ==== 
 * signature: undefined __stdcall16far FUN_1610_be9b(int param_1, int * param_2, int param_3)
 * body: 1610:be9b-1610:bfa1
 */

/* WARNING: Removing unreachable block (ram,0x1610bf91) */

void __stdcall16far FUN_1610_be9b(int param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint local_10;
  int local_e;
  int local_8;
  undefined2 local_6;
  
  lVar4 = FUN_1610_caf5(param_2,param_3);
  uVar5 = FUN_1618_1e92(1,0,(int *)CONCAT22(param_3,param_2));
  local_10 = 1;
  local_e = 0;
  while( true ) {
    local_6 = (undefined2)((ulong)uVar5 >> 0x10);
    local_8 = (int)uVar5;
    if (lVar4 < CONCAT22(local_e,local_10)) break;
    piVar7 = (int *)CONCAT22(param_3,param_2);
    iVar1 = FUN_1008_0f18();
    uVar6 = FUN_1618_1e92(*(uint *)(iVar1 + local_8),((uint *)(iVar1 + local_8))[1],piVar7);
    uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar1 = (int)uVar6;
    if ((*(int *)(iVar1 + 4) == -9) && (*(int *)(iVar1 + 6) == -1)) {
      *(int *)(iVar1 + 4) = param_1;
      *(int *)(iVar1 + 6) = param_1 >> 0xf;
    }
    bVar3 = 0xfffe < local_10;
    local_10 = local_10 + 1;
    local_e = local_e + (uint)bVar3;
  }
  return;
}


