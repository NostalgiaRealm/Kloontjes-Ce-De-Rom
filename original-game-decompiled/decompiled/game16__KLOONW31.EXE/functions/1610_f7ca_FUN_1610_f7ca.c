
/* ==== FUN_1610_f7ca @ 1610:f7ca ==== 
 * signature: undefined4 __stdcall16far FUN_1610_f7ca(uint param_1, undefined2 param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1610:f7ca-1610:f91b
 */

/* WARNING: Removing unreachable block (ram,0x1610f807) */
/* WARNING: Removing unreachable block (ram,0x1610f82d) */

undefined4 __stdcall16far
FUN_1610_f7ca(uint param_1,undefined2 param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  int *piVar4;
  int local_8;
  undefined2 local_6;
  
  uVar2 = FUN_1618_1e92(param_3 + 1,param_4 + (uint)(0xfffe < param_3),
                        (int *)CONCAT22(param_6,param_5));
  lVar3 = FUN_1618_1ffe((int *)CONCAT22(param_6,param_5));
  if ((CONCAT22(param_4,param_3) < lVar3) &&
     (lVar3 = FUN_1610_eff7(param_3,param_4,param_5,param_6), CONCAT22(param_2,param_1) < lVar3)) {
    iVar1 = FUN_1008_0f18();
    local_6 = (undefined2)((ulong)uVar2 >> 0x10);
    local_8 = (int)uVar2;
    if ((*(int *)(iVar1 + local_8 + 4) != 0) || (*(int *)(iVar1 + local_8 + 6) != 0)) {
      piVar4 = (int *)CONCAT22(param_6,param_5);
      iVar1 = FUN_1008_0f18();
      lVar3 = FUN_1618_1d4c(*(uint *)(iVar1 + local_8 + 4),*(int *)(iVar1 + local_8 + 6),piVar4);
      if (lVar3 != 0) {
        iVar1 = FUN_1008_0f18();
        uVar2 = FUN_1610_bd61(*(uint *)(iVar1 + local_8 + 4),*(int *)(iVar1 + local_8 + 6),param_5,
                              param_6);
        return uVar2;
      }
    }
  }
  return 0;
}


