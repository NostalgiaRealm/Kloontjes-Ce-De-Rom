
/* ==== FUN_1610_f3b6 @ 1610:f3b6 ==== 
 * signature: int __stdcall16far FUN_1610_f3b6(int param_1, int param_2, uint param_3, undefined2 param_4, uint param_5, int param_6, int * param_7, int param_8)
 * body: 1610:f3b6-1610:f7c9
 */

/* WARNING: Removing unreachable block (ram,0x1610f42b) */
/* WARNING: Removing unreachable block (ram,0x1610f460) */

int __stdcall16far
FUN_1610_f3b6(int param_1,int param_2,uint param_3,undefined2 param_4,uint param_5,int param_6,
             int *param_7,int param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int *piVar7;
  undefined2 local_1e;
  undefined2 local_1c;
  int local_a;
  int local_8;
  undefined2 local_6;
  
  uVar3 = FUN_1618_1e92(param_5 + 1,param_6 + (uint)(0xfffe < param_5),
                        (int *)CONCAT22(param_8,param_7));
  local_a = 0;
  if (((((param_7 == (int *)0x0) && (param_8 == 0)) || (param_6 < 0)) ||
      ((param_6 < 1 && (param_5 < 3)))) ||
     ((lVar4 = FUN_1618_1ffe((int *)CONCAT22(param_8,param_7)), lVar4 <= CONCAT22(param_6,param_5)
      || (param_2 == 0)))) {
    local_a = -0x32;
  }
  else {
    lVar4 = FUN_1610_eff7(param_5,param_6,param_7,param_8);
    if (CONCAT22(param_4,param_3) < lVar4) {
      iVar1 = FUN_1008_0f18();
      local_6 = (undefined2)((ulong)uVar3 >> 0x10);
      local_8 = (int)uVar3;
      if ((*(int *)(iVar1 + local_8 + 2) == param_2) &&
         (iVar1 = FUN_1008_0f18(), *(int *)(iVar1 + local_8) == param_1)) {
        local_a = 0;
      }
      else {
        iVar1 = FUN_1008_0f18();
        *(int *)(iVar1 + local_8) = param_1;
        ((int *)(iVar1 + local_8))[1] = param_2;
        uVar3 = FUN_15c8_0fb8(CONCAT22(param_2,param_1));
        uVar2 = FUN_1610_e4c1(param_5,param_6,param_7,param_8);
        plVar5 = FUN_1610_1cc4(uVar2,uVar3);
        if (plVar5 != (long *)0x0) {
          plVar6 = FUN_15f8_9cd2(plVar5);
          if (plVar6 != (long *)0x0) {
            iVar1 = FUN_1008_0f18();
            if ((*(int *)(iVar1 + local_8 + 4) == 0) && (*(int *)(iVar1 + local_8 + 6) == 0)) {
              uVar3 = FUN_1618_1ffe((int *)CONCAT22(param_8,param_7));
              iVar1 = FUN_1008_0f18();
              local_1c = (undefined2)((ulong)uVar3 >> 0x10);
              local_1e = (undefined2)uVar3;
              *(undefined2 *)(iVar1 + local_8 + 4) = local_1e;
              *(undefined2 *)(iVar1 + local_8 + 6) = local_1c;
            }
            iVar1 = FUN_1008_0f18();
            iVar1 = FUN_1618_17b4((undefined2 *)plVar6,*(uint *)(iVar1 + local_8 + 4),
                                  *(int *)(iVar1 + local_8 + 6),param_7,param_8);
            FUN_1058_0774(plVar6);
            return iVar1;
          }
          FUN_11a0_040c(plVar5);
        }
        iVar1 = FUN_1008_0f18();
        if ((*(int *)(iVar1 + local_8 + 4) != 0) || (*(int *)(iVar1 + local_8 + 6) != 0)) {
          piVar7 = (int *)CONCAT22(param_8,param_7);
          iVar1 = FUN_1008_0f18();
          local_a = FUN_1618_0000(0,0,(undefined2 *)0x0,0,*(uint *)(iVar1 + local_8 + 4),
                                  *(int *)(iVar1 + local_8 + 6),piVar7);
        }
      }
    }
    else {
      local_a = -0x32;
    }
  }
  return local_a;
}


