
/* ==== FUN_1450_2784 @ 1450:2784 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_2784(long param_1, byte * param_2, long param_3, undefined4 * param_4)
 * body: 1450:2784-1450:2828;1450:282a-1450:283b
 */

undefined4 __stdcall16far FUN_1450_2784(long param_1,byte *param_2,long param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  undefined4 uVar7;
  
  lVar6 = FUN_15d8_9982(param_3,param_4);
  if (lVar6 == 0) {
    uVar7 = 0x800407d3;
  }
  else {
    iVar3 = (int)lVar6 * 0x2a;
    uVar5 = (undefined2)((ulong)*param_4 >> 0x10);
    iVar4 = (int)*param_4 + iVar3;
    puVar1 = (undefined4 *)*(int *)(iVar4 + 6);
    iVar4 = *(int *)(iVar4 + 8);
    if (iVar4 == 0 && puVar1 == (undefined4 *)0x0) {
      uVar7 = FUN_1448_01fa(param_1,param_2,*(long *)((int)*param_4 + iVar3 + -0x16));
    }
    else {
      puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
      lVar6 = (*(code *)*puVar2)((uint *)&UINT_1628_15d8,puVar1,iVar4,9,param_2,param_1,0x8cba,
                                 (uint *)&UINT_1628_1620);
      uVar7 = 0;
      if (lVar6 != 0) {
        puVar2 = (undefined2 *)((int)*puVar1 + 0x14);
        uVar7 = (*(code *)*puVar2)((uint *)&UINT_1628_15d8,puVar1,iVar4,9,param_2,param_1,0x8ccc,
                                   (uint *)&UINT_1628_1620);
      }
    }
  }
  return uVar7;
}


