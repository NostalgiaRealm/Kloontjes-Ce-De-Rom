
/* ==== FUN_15f0_73e6 @ 15f0:73e6 ==== 
 * signature: int __stdcall16far FUN_15f0_73e6(int param_1, undefined2 param_2, char param_3)
 * body: 15f0:73e6-15f0:74c1
 */

int __stdcall16far FUN_15f0_73e6(int param_1,undefined2 param_2,char param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  local_6 = *(long *)(param_1 + 0xc);
  if (param_3 != '\0') {
    local_6 = local_6 + -1;
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(param_1 + 0x10) >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(iVar4 + 0x4a) + iVar4 + *(int *)(param_1 + 0x14) * 0x2a;
  pbVar2 = (byte *)(*(int *)(iVar5 + 0x26) + iVar4);
  local_8 = *(int *)(iVar5 + 0x22);
  iVar4 = *(int *)(iVar5 + 0x24);
  local_6 = local_6 - *(long *)(iVar5 + 8);
  pbVar6 = pbVar2;
  iVar5 = iVar4;
  if (-1 < local_6) {
    while (pbVar2 = pbVar6, iVar4 = iVar5, 0 < iVar5) {
      iVar4 = iVar5 + -1;
      bVar1 = *pbVar6;
      local_a = (uint)bVar1;
      pbVar2 = pbVar6 + 1;
      if ((bVar1 & 0x80) != 0) {
        pbVar2 = pbVar6 + 2;
        local_a = CONCAT11(bVar1,pbVar6[1]) & 0x7fff;
        iVar4 = iVar5 + -2;
      }
      local_6._2_2_ = local_6._2_2_ - (uint)((uint)local_6 < local_a);
      local_6 = CONCAT22(local_6._2_2_,(uint)local_6 - local_a);
      if (local_6._2_2_ < 0) break;
      local_8 = local_8 + 1;
      pbVar6 = pbVar2;
      iVar5 = iVar4;
    }
  }
  if ((int)local_a < 1) {
    while (0 < iVar4) {
      iVar5 = iVar4 + -1;
      bVar1 = *pbVar2;
      uVar3 = (uint)bVar1;
      pbVar6 = pbVar2 + 1;
      if ((bVar1 & 0x80) != 0) {
        pbVar6 = pbVar2 + 2;
        uVar3 = CONCAT11(bVar1,pbVar2[1]) & 0x7fff;
        iVar5 = iVar4 + -2;
      }
      if (uVar3 != 0) {
        return local_8;
      }
      local_8 = local_8 + 1;
      pbVar2 = pbVar6;
      iVar4 = iVar5;
    }
  }
  return local_8;
}


