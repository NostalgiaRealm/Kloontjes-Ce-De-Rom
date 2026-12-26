
/* ==== FUN_1610_d3dd @ 1610:d3dd ==== 
 * signature: int __stdcall16far FUN_1610_d3dd(uint param_1, int param_2, int * param_3, int param_4, uint param_5, int param_6, int * param_7, int param_8)
 * body: 1610:d3dd-1610:d639
 */

/* WARNING: Removing unreachable block (ram,0x1610d54e) */
/* WARNING: Removing unreachable block (ram,0x1610d626) */

int __stdcall16far
FUN_1610_d3dd(uint param_1,int param_2,int *param_3,int param_4,uint param_5,int param_6,
             int *param_7,int param_8)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  uint *puVar10;
  uint local_1e;
  int local_1c;
  uint *local_1a;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  long local_a;
  int local_6;
  
  local_6 = 0;
  local_e = FUN_1618_1e92(param_5,param_6,(int *)CONCAT22(param_8,param_7));
  local_12 = FUN_1618_1e92(param_1,param_2,(int *)CONCAT22(param_4,param_3));
  uVar8 = (undefined2)((ulong)local_12 >> 0x10);
  iVar4 = (int)local_12;
  uVar3 = *(undefined2 *)((int)local_e + 0xe);
  *(undefined2 *)(iVar4 + 0xc) = *(undefined2 *)((int)local_e + 0xc);
  *(undefined2 *)(iVar4 + 0xe) = uVar3;
  puVar5 = (undefined2 *)((int)local_e + 0x14);
  puVar6 = (undefined2 *)(iVar4 + 0x14);
  for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  uVar3 = *(undefined2 *)((int)local_e + 10);
  *(undefined2 *)(iVar4 + 8) = *(undefined2 *)((int)local_e + 8);
  *(undefined2 *)(iVar4 + 10) = uVar3;
  local_a = FUN_1610_eff7(param_5,param_6,param_7,param_8);
  if (0 < local_a) {
    local_1e = 0;
    for (local_1c = 0; CONCAT22(local_1c,local_1e) < local_a; local_1c = local_1c + (uint)bVar9) {
      local_6 = FUN_1610_f2c4((undefined2 *)CONCAT22(unaff_SS,&local_16),local_1e,local_1c,param_5,
                              param_6,param_7,param_8);
      if (local_6 == 0) {
        puVar10 = FUN_1610_f98a(local_1e,local_1c,param_5,param_6,param_7,param_8);
      }
      else {
        puVar10 = (uint *)0x0;
      }
      local_1a = (uint *)puVar10;
      iVar4 = (int)((ulong)puVar10 >> 0x10);
      local_6 = FUN_1610_d122(local_1a,iVar4,local_16,local_14,param_1,param_2,param_3,param_4);
      if ((local_1a != (uint *)0x0) || (iVar4 != 0)) {
        FUN_1058_0774((long *)puVar10);
      }
      if (local_6 != 0) {
        return local_6;
      }
      bVar9 = 0xfffe < local_1e;
      local_1e = local_1e + 1;
    }
  }
  return local_6;
}


