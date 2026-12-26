
/* ==== FUN_1610_d122 @ 1610:d122 ==== 
 * signature: int __stdcall16far FUN_1610_d122(undefined2 * param_1, int param_2, undefined2 param_3, int param_4, uint param_5, int param_6, int * param_7, int param_8)
 * body: 1610:d122-1610:d3dc
 */

/* WARNING: Removing unreachable block (ram,0x1610d177) */

int __stdcall16far
FUN_1610_d122(undefined2 *param_1,int param_2,undefined2 param_3,int param_4,uint param_5,
             int param_6,int *param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined2 local_16;
  undefined2 local_14;
  int local_8;
  undefined2 local_6;
  
  if (((((param_7 == (int *)0x0) && (param_8 == 0)) || (param_4 == 0)) || (param_6 < 0)) ||
     (((param_6 < 1 && (param_5 < 3)) ||
      (lVar6 = FUN_1618_1ffe((int *)CONCAT22(param_8,param_7)), lVar6 <= CONCAT22(param_6,param_5)))
     )) {
    iVar1 = -0x32;
  }
  else {
    uVar7 = FUN_1610_eff7(param_5,param_6,param_7,param_8);
    piVar8 = (int *)CONCAT22(param_8,param_7);
    uVar2 = param_5 + 1;
    iVar1 = param_6 + (uint)(0xfffe < param_5);
    uVar5 = (int)((ulong)uVar7 >> 0x10) + (uint)(0xfffe < (uint)uVar7);
    uVar3 = FUN_1008_0f18();
    iVar1 = FUN_1618_0ca8(uVar3,uVar5,uVar2,iVar1,piVar8);
    if (iVar1 == 0) {
      uVar7 = FUN_1618_1e92(param_5 + 1,param_6 + (uint)(0xfffe < param_5),
                            (int *)CONCAT22(param_8,param_7));
      iVar4 = FUN_1008_0f18();
      local_6 = (undefined2)((ulong)uVar7 >> 0x10);
      local_8 = (int)uVar7;
      *(undefined2 *)(iVar4 + local_8) = param_3;
      ((undefined2 *)(iVar4 + local_8))[1] = param_4;
      iVar4 = FUN_1008_0f18();
      *(undefined2 *)(iVar4 + local_8 + 4) = 0;
      *(undefined2 *)(iVar4 + local_8 + 6) = 0;
      if ((param_1 == (undefined2 *)0x0) && (param_2 == 0)) {
        iVar4 = FUN_1008_0f18();
        *(undefined2 *)(iVar4 + local_8 + 4) = 0;
        *(undefined2 *)(iVar4 + local_8 + 6) = 0;
      }
      else {
        uVar7 = FUN_1618_1ffe((int *)CONCAT22(param_8,param_7));
        iVar1 = FUN_1008_0f18();
        local_14 = (undefined2)((ulong)uVar7 >> 0x10);
        local_16 = (undefined2)uVar7;
        *(undefined2 *)(iVar1 + local_8 + 4) = local_16;
        *(undefined2 *)(iVar1 + local_8 + 6) = local_14;
        iVar1 = FUN_1008_0f18();
        iVar1 = FUN_1618_17b4((undefined2 *)CONCAT22(param_2,param_1),*(uint *)(iVar1 + local_8 + 4)
                              ,*(int *)(iVar1 + local_8 + 6),param_7,param_8);
      }
    }
  }
  return iVar1;
}


