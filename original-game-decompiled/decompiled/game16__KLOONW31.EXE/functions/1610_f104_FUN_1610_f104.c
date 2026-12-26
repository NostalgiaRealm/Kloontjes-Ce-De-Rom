
/* ==== FUN_1610_f104 @ 1610:f104 ==== 
 * signature: int __stdcall16far FUN_1610_f104(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:f104-1610:f2c3
 */

/* WARNING: Removing unreachable block (ram,0x1610f150) */
/* WARNING: Removing unreachable block (ram,0x1610f28c) */

int __stdcall16far FUN_1610_f104(uint param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined4 uVar4;
  int *piVar5;
  uint local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  
  if (((((param_3 == (int *)0x0) && (param_4 == 0)) || (param_2 < 0)) ||
      ((param_2 < 1 && (param_1 < 3)))) ||
     (lVar3 = FUN_1618_1ffe((int *)CONCAT22(param_4,param_3)), lVar3 <= CONCAT22(param_2,param_1)))
  {
    iVar1 = -0x32;
  }
  else {
    lVar3 = FUN_1610_eff7(param_1,param_2,param_3,param_4);
    local_12 = 0;
    for (local_10 = 0; CONCAT22(local_10,local_12) < lVar3; local_10 = local_10 + (uint)bVar2) {
      uVar4 = FUN_1618_1e92(param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                            (int *)CONCAT22(param_4,param_3));
      iVar1 = FUN_1008_0f18();
      local_c = (undefined2)((ulong)uVar4 >> 0x10);
      local_e = (int)uVar4;
      if ((*(int *)(iVar1 + local_e + 4) != 0) || (*(int *)(iVar1 + local_e + 6) != 0)) {
        piVar5 = (int *)CONCAT22(param_4,param_3);
        iVar1 = FUN_1008_0f18();
        FUN_1618_0000(0,0,(undefined2 *)0x0,0,*(uint *)(iVar1 + local_e + 4),
                      *(int *)(iVar1 + local_e + 6),piVar5);
      }
      bVar2 = 0xfffe < local_12;
      local_12 = local_12 + 1;
    }
    iVar1 = FUN_1618_0000(0,0,(undefined2 *)0x0,0,param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                          (int *)CONCAT22(param_4,param_3));
  }
  return iVar1;
}


