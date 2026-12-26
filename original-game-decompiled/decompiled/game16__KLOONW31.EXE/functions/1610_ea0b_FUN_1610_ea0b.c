
/* ==== FUN_1610_ea0b @ 1610:ea0b ==== 
 * signature: int __stdcall16far FUN_1610_ea0b(uint param_1, uint param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1610:ea0b-1610:ebd1
 */

/* WARNING: Removing unreachable block (ram,0x1610ebbe) */

int __stdcall16far
FUN_1610_ea0b(uint param_1,uint param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  bool bVar8;
  long lVar9;
  uint *puVar10;
  uint local_12;
  int local_10;
  int local_e;
  
  lVar9 = FUN_1610_ebd2(param_3,param_4,param_5,param_6);
  local_e = 0;
  if (((param_5 == (int *)0x0) && (param_6 == 0)) ||
     ((param_4 < 1 && ((param_4 < 0 || (param_3 < 3)))))) {
    local_e = -0x32;
  }
  else {
    puVar10 = (uint *)FUN_1618_1e92(param_3,param_4,(int *)CONCAT22(param_6,param_5));
    uVar6 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar2 = (uint *)puVar10;
    if (((int)puVar2[1] < (int)param_2) ||
       (((int)puVar2[1] <= (int)param_2 && (*puVar10 <= param_1)))) {
      puVar2[2] = param_1;
      puVar2[3] = param_2;
      if (lVar9 == 1) {
        local_e = 0;
      }
      else {
        uVar5 = *puVar10;
        iVar7 = (param_2 - puVar2[1]) - (uint)(param_1 < *puVar10);
        local_12 = 1;
        for (local_10 = 0; CONCAT22(local_10,local_12) < lVar9; local_10 = local_10 + (uint)bVar8) {
          iVar3 = FUN_1008_0f18();
          puVar4 = (uint *)((int)puVar2 + iVar3 + 0x28);
          uVar1 = puVar4[1];
          if ((iVar7 <= (int)uVar1) && ((iVar7 < (int)uVar1 || (param_1 - uVar5 < *puVar4)))) {
            uVar5 = FUN_1008_0f18();
            iVar7 = FUN_1618_0ca8(uVar5 + 0x28,local_10 + (uint)(0xffd7 < uVar5),param_3,param_4,
                                  (int *)CONCAT22(param_6,param_5));
            return iVar7;
          }
          bVar8 = 0xfffe < local_12;
          local_12 = local_12 + 1;
        }
      }
    }
    else {
      local_e = -0x32;
    }
  }
  return local_e;
}


