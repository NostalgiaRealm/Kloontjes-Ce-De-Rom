
/* ==== FUN_1610_f98a @ 1610:f98a ==== 
 * signature: uint * __stdcall16far FUN_1610_f98a(uint param_1, undefined2 param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1610:f98a-1610:fb0d
 */

/* WARNING: Removing unreachable block (ram,0x1610f9d5) */
/* WARNING: Removing unreachable block (ram,0x1610f9f0) */
/* WARNING: Removing unreachable block (ram,0x1610fa1f) */

uint * __stdcall16far
FUN_1610_f98a(uint param_1,undefined2 param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  uint *puVar4;
  int *piVar5;
  int local_8;
  undefined2 local_6;
  
  uVar2 = FUN_1618_1e92(param_3 + 1,param_4 + (uint)(0xfffe < param_3),
                        (int *)CONCAT22(param_6,param_5));
  if ((((param_5 != (int *)0x0) || (param_6 != 0)) && (-1 < param_4)) &&
     ((lVar3 = FUN_1618_1ffe((int *)CONCAT22(param_6,param_5)), CONCAT22(param_4,param_3) < lVar3 &&
      (lVar3 = FUN_1610_eff7(param_3,param_4,param_5,param_6), CONCAT22(param_2,param_1) < lVar3))))
  {
    iVar1 = FUN_1008_0f18();
    local_6 = (undefined2)((ulong)uVar2 >> 0x10);
    local_8 = (int)uVar2;
    if ((*(int *)(iVar1 + local_8 + 4) != 0) || (*(int *)(iVar1 + local_8 + 6) != 0)) {
      piVar5 = (int *)CONCAT22(param_6,param_5);
      iVar1 = FUN_1008_0f18();
      lVar3 = FUN_1618_1d4c(*(uint *)(iVar1 + local_8 + 4),*(int *)(iVar1 + local_8 + 6),piVar5);
      if (lVar3 != 0) {
        piVar5 = (int *)CONCAT22(param_6,param_5);
        iVar1 = FUN_1008_0f18();
        puVar4 = FUN_1618_1ab7(*(uint *)(iVar1 + local_8 + 4),*(int *)(iVar1 + local_8 + 6),piVar5);
        return puVar4;
      }
    }
  }
  return (uint *)0x0;
}


