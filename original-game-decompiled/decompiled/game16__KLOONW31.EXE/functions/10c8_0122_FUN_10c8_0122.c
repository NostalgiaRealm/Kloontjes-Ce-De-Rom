
/* ==== FUN_10c8_0122 @ 10c8:0122 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0122(long param_1, undefined4 * param_2, undefined2 param_3)
 * body: 10c8:0122-10c8:0189
 */

void __stdcall16far FUN_10c8_0122(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long *plVar1;
  int iVar2;
  undefined2 *puVar3;
  long lVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar5 = (int)*param_2;
  iVar2 = *(int *)(iVar5 + 0x12);
  lVar4 = ((*(long *)(iVar5 + 8) - param_1) + -1) * (long)iVar2;
  if (0 < lVar4) {
    uVar6 = (undefined2)((ulong)*param_2 >> 0x10);
    iVar5 = (int)*param_2;
    puVar3 = (undefined2 *)(iVar2 * (int)param_1 + *(int *)(iVar5 + 0x10) + iVar5);
    FUN_1120_0a98(lVar4,(undefined2 *)CONCAT22(uVar6,puVar3),
                  (undefined2 *)CONCAT22(uVar6,(undefined2 *)((int)puVar3 + iVar2)));
  }
  plVar1 = (long *)((int)*param_2 + 8);
  *plVar1 = *plVar1 + -1;
  return;
}


