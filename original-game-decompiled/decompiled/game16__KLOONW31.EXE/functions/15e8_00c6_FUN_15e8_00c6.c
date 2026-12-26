
/* ==== FUN_15e8_00c6 @ 15e8:00c6 ==== 
 * signature: undefined4 __stdcall16far FUN_15e8_00c6(int param_1, undefined2 param_2, long * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15e8:00c6-15e8:0130;15e8:0132-15e8:015a;15e8:015c-15e8:0163
 */

undefined4 __stdcall16far
FUN_15e8_00c6(int param_1,undefined2 param_2,long *param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  lVar6 = FUN_15e0_f3e4((undefined4 *)0x0,param_3,param_4,param_5);
  if (lVar6 != -1) {
    uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar4 = (int)*param_4;
    lVar6 = (long)(*(int *)(iVar4 + 8) + 0x18) * (long)(int)lVar6;
    puVar1 = (undefined4 *)
             ((int)lVar6 + *(int *)(iVar4 + 0x54) + *(int *)(iVar4 + 0x58) + iVar4 + 0x14);
    puVar2 = (undefined4 *)((int)puVar1 + (*(int *)(iVar4 + 8) - *(int *)(iVar4 + 0x58) & 0xfffcU));
    puVar3 = (undefined4 *)(param_1 + -4);
    while (puVar1 < puVar2) {
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar1;
    }
    return CONCAT22((int)((ulong)lVar6 >> 0x10),1);
  }
  return 0xffff0000;
}


