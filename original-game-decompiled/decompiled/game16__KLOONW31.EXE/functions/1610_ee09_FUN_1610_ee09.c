
/* ==== FUN_1610_ee09 @ 1610:ee09 ==== 
 * signature: int __stdcall16far FUN_1610_ee09(uint param_1, int param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1610:ee09-1610:eec7
 */

/* WARNING: Removing unreachable block (ram,0x1610eeba) */
/* WARNING: Removing unreachable block (ram,0x1610eee4) */

int __stdcall16far
FUN_1610_ee09(uint param_1,int param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int local_c;
  int local_a;
  
  lVar4 = FUN_1610_ebd2(param_3,param_4,param_5,param_6);
  if (((param_5 == (int *)0x0) && (param_6 == 0)) ||
     ((param_4 < 1 && ((param_4 < 0 || (param_3 < 3)))))) {
    iVar3 = -0x32;
  }
  else if ((param_1 == 0xffff) && (param_2 == -1)) {
    iVar3 = 0;
  }
  else {
    uVar5 = FUN_1618_1e92(param_3,param_4,(int *)CONCAT22(param_6,param_5));
    local_a = (int)((ulong)lVar4 >> 0x10);
    local_c = (int)lVar4;
    uVar1 = (undefined2)((ulong)uVar5 >> 0x10);
    if (((param_1 == 0) && (param_2 == 0)) || (lVar4 <= CONCAT22(param_2,param_1))) {
      iVar3 = -0x32;
    }
    else {
      if (CONCAT22(param_2,param_1) < lVar4 + -1) {
        iVar3 = FUN_1008_0f18();
        puVar7 = (undefined2 *)CONCAT22(uVar1,(undefined2 *)(iVar3 + (int)uVar5 + 0x28));
        iVar3 = FUN_1008_0f18();
        puVar6 = (undefined2 *)CONCAT22(uVar1,(undefined2 *)(iVar3 + (int)uVar5 + 0x28));
        iVar3 = ((int)((ulong)(lVar4 + -1) >> 0x10) - param_2) -
                (uint)((uint)(lVar4 + -1) < param_1);
        uVar1 = FUN_1008_0f18();
        FUN_1120_0a98(CONCAT22(iVar3,uVar1),puVar6,puVar7);
      }
      iVar3 = local_a + -1 + (uint)(local_c != 0);
      uVar2 = FUN_1008_0f18();
      iVar3 = FUN_1618_0ca8(uVar2 + 0x28,iVar3 + (uint)(0xffd7 < uVar2),param_3,param_4,
                            (int *)CONCAT22(param_6,param_5));
    }
  }
  return iVar3;
}


