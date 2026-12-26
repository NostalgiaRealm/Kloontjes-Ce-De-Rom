
/* ==== FUN_1378_029c @ 1378:029c ==== 
 * signature: undefined __stdcall16far FUN_1378_029c(long * param_1, int param_2)
 * body: 1378:029c-1378:0381
 */

void __stdcall16far FUN_1378_029c(long *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_DX;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  if ((((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) &&
      (*(int *)((int)*param_1 + 0x42) == 0)) &&
     (((*(byte *)((int)*param_1 + 0x24) & 1) != 0 &&
      (uVar8 = (undefined2)((ulong)*param_1 >> 0x10), iVar7 = (int)*param_1,
      *(int *)(iVar7 + 0x20) == *(int *)(iVar7 + 0x22))))) {
    uVar3 = FUN_12a8_02d8();
    uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar7 = (int)*param_1;
    puVar1 = (uint *)(iVar7 + 0x34);
    uVar2 = *puVar1;
    uVar5 = in_DX + *(int *)(iVar7 + 0x36) + (uint)CARRY2(uVar3,*puVar1);
    uVar6 = uVar5;
    uVar4 = FUN_1010_03a0();
    if ((uVar5 <= uVar6) && ((uVar5 < uVar6 || (uVar3 + uVar2 < uVar4)))) {
      uVar8 = FUN_1010_03a0();
      uVar9 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar7 = (int)*param_1;
      *(undefined2 *)(iVar7 + 0x34) = uVar8;
      *(uint *)(iVar7 + 0x36) = uVar6;
      FUN_10a0_03e6(1,(int *)CONCAT22(param_2,param_1));
      FUN_10a0_01d2((undefined1 *)0x0,1,(long *)CONCAT22(param_2,param_1));
      FUN_10a8_0b44((undefined *)0x88a,0x1350,(uint)(*(int *)((int)*param_1 + 0x38) == 0),
                    (long *)CONCAT22(param_2,param_1));
      FUN_10a0_01d2((undefined1 *)0x0,0,(long *)CONCAT22(param_2,param_1));
      FUN_10a0_03e6(0,(int *)CONCAT22(param_2,param_1));
    }
  }
  return;
}


