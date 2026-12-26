
/* ==== FUN_15d0_1972 @ 15d0:1972 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_1972(long param_1, undefined4 param_2)
 * body: 15d0:1972-15d0:1a1b
 */

undefined4 __stdcall16far FUN_15d0_1972(long param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 uVar7;
  
  uVar5 = 0;
  iVar6 = (int)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_15d0_0248(iVar6,uVar7);
  uVar4 = extraout_DX;
  iVar2 = FUN_15d0_05ea(4,param_1,iVar6,uVar7);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_15d0_00b6(param_1,iVar6,uVar7);
    if ((*(byte *)(puVar3 + 3) & 1) != 0) {
      uVar5 = FUN_15d0_0472((uint)*puVar3,(int)((ulong)*puVar3 >> 0x10));
      if (*(int *)((int)puVar3 + 0x12) != 0 || *(int *)(puVar3 + 4) != 0) {
        puVar1 = (undefined2 *)((int)uVar5 + 8);
        uVar5 = (*(code *)*puVar1)();
        goto LAB_15d0_1a08;
      }
    }
    uVar5 = CONCAT22(*(undefined2 *)((int)puVar3 + 6),*(undefined2 *)(puVar3 + 1));
  }
LAB_15d0_1a08:
  FUN_15d0_027e(iVar6,uVar7);
  return uVar5;
}


