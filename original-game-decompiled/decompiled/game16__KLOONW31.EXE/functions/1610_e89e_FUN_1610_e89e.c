
/* ==== FUN_1610_e89e @ 1610:e89e ==== 
 * signature: undefined2 __stdcall16far FUN_1610_e89e(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4, int * param_5, int param_6)
 * body: 1610:e89e-1610:ea0a
 */

/* WARNING: Removing unreachable block (ram,0x1610e9f6) */
/* WARNING: Removing unreachable block (ram,0x1610e999) */

undefined2 __stdcall16far
FUN_1610_e89e(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4,int *param_5,
             int param_6)

{
  long lVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint local_18;
  int local_16;
  
  lVar4 = FUN_1610_e5f2(param_3,param_4,param_5,param_6);
  lVar1 = lVar4 + CONCAT22(param_2,param_1);
  lVar5 = FUN_1610_ebd2(param_3,param_4,param_5,param_6);
  if (((param_5 == (int *)0x0) && (param_6 == 0)) ||
     (((int)param_4 < 1 && (((int)param_4 < 0 || (param_3 < 3)))))) {
    uVar3 = 0xffce;
  }
  else {
    uVar7 = param_3;
    uVar8 = param_4;
    piVar9 = param_5;
    iVar10 = param_6;
    lVar6 = lVar1;
    uVar2 = FUN_1610_e4c1(param_3,param_4,param_5,param_6);
    FUN_1610_e7b9(uVar2,(uint)lVar6,(uint)((ulong)lVar6 >> 0x10),uVar7,uVar8,piVar9,iVar10);
    lVar5 = lVar5 + -1;
    while( true ) {
      local_16 = (int)((ulong)lVar5 >> 0x10);
      local_18 = (uint)lVar5;
      if (lVar5 < 1) break;
      lVar5 = FUN_1610_ec65(local_18,local_16,param_3,param_4,param_5,param_6);
      if (lVar1 < lVar4 + lVar5) {
        lVar5 = lVar5 + (lVar4 - lVar1);
        FUN_1610_ed65((int)lVar5,(int)((ulong)lVar5 >> 0x10),local_18,local_16,param_3,param_4,
                      param_5,param_6);
      }
      else {
        FUN_1610_ee09(local_18,local_16,param_3,param_4,param_5,param_6);
      }
      lVar5 = CONCAT22(local_16 - (uint)(local_18 == 0),local_18 - 1);
    }
    uVar3 = 0;
  }
  return uVar3;
}


