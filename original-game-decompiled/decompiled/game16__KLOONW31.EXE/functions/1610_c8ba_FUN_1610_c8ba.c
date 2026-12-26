
/* ==== FUN_1610_c8ba @ 1610:c8ba ==== 
 * signature: int __stdcall16far FUN_1610_c8ba(int * param_1, int param_2)
 * body: 1610:c8ba-1610:c9c4
 */

/* WARNING: Removing unreachable block (ram,0x1610c9b1) */

int __stdcall16far FUN_1610_c8ba(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint local_8;
  int local_6;
  
  iVar8 = 0;
  lVar5 = FUN_1610_caf5(param_1,param_2);
  local_8 = 1;
  local_6 = 0;
  while( true ) {
    if (lVar5 < CONCAT22(local_6,local_8)) {
      return iVar8;
    }
    uVar6 = FUN_1610_cb3e(local_8,local_6,param_1,param_2);
    uVar2 = (uint)((ulong)uVar6 >> 0x10);
    puVar7 = (uint *)FUN_1618_1e92((uint)uVar6,uVar2,(int *)CONCAT22(param_2,param_1));
    uVar3 = (undefined2)((ulong)puVar7 >> 0x10);
    puVar1 = (uint *)puVar7;
    if (((int)puVar1[9] < 1) &&
       ((((int)puVar1[9] < 0 || (puVar1[8] < 6)) &&
        (iVar8 = FUN_1610_c4f5(puVar1[8],*puVar7,puVar1[1],(uint)uVar6,uVar2,param_1,param_2),
        iVar8 != 0)))) break;
    bVar4 = 0xfffe < local_8;
    local_8 = local_8 + 1;
    local_6 = local_6 + (uint)bVar4;
  }
  return iVar8;
}


