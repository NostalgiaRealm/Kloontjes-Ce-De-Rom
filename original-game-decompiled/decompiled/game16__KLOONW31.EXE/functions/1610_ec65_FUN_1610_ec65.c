
/* ==== FUN_1610_ec65 @ 1610:ec65 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_ec65(undefined2 param_1, int param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1610:ec65-1610:ed64
 */

/* WARNING: Removing unreachable block (ram,0x1610ecda) */

undefined4 __stdcall16far
FUN_1610_ec65(undefined2 param_1,int param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  long lVar6;
  undefined4 uVar7;
  int local_8;
  undefined2 local_6;
  
  if (((param_5 == (int *)0x0) && (param_6 == 0)) ||
     ((param_4 < 1 && ((param_4 < 0 || (param_3 < 3)))))) {
    uVar2 = 0;
    uVar5 = 0;
  }
  else {
    lVar6 = FUN_1618_1d4c(param_3,param_4,(int *)CONCAT22(param_6,param_5));
    uVar1 = FUN_1008_0f18();
    if (lVar6 < CONCAT22(param_2 + (uint)(0xffd7 < uVar1),uVar1 + 0x28)) {
      uVar2 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = FUN_1618_1e92(param_3,param_4,(int *)CONCAT22(param_6,param_5));
      iVar3 = FUN_1008_0f18();
      local_6 = (undefined2)((ulong)uVar7 >> 0x10);
      local_8 = (int)uVar7;
      puVar4 = (undefined2 *)(iVar3 + local_8 + 0x28);
      uVar2 = *puVar4;
      uVar5 = puVar4[1];
    }
  }
  return CONCAT22(uVar5,uVar2);
}


