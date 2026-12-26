
/* ==== FUN_1618_a9ea @ 1618:a9ea ==== 
 * signature: int __cdecl16far FUN_1618_a9ea(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, uint param_5)
 * body: 1618:a9ea-1618:aa53
 */

int __cdecl16far
FUN_1618_a9ea(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             uint param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  long lVar7;
  
  puVar2 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0xc);
  lVar7 = (*(code *)*puVar2)();
  uVar5 = (undefined2)((ulong)lVar7 >> 0x10);
  iVar3 = (int)lVar7;
  if (lVar7 != 0) {
    *(undefined2 *)(iVar3 + 6) = 0;
    *(undefined2 *)(iVar3 + 4) = 0;
    *(uint *)(iVar3 + 8) = param_5;
    puVar6 = (undefined2 *)(iVar3 + 10);
    for (uVar4 = param_5 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      puVar2 = param_3;
      param_3 = param_3 + 1;
      *puVar1 = *puVar2;
    }
    for (uVar4 = (uint)((param_5 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      puVar1 = puVar6;
      puVar6 = (undefined2 *)((int)puVar6 + 1);
      puVar2 = param_3;
      param_3 = (undefined2 *)((int)param_3 + 1);
      *(undefined1 *)puVar1 = *(undefined1 *)puVar2;
    }
  }
  return iVar3;
}


