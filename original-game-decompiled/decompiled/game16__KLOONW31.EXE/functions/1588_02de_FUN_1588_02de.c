
/* ==== FUN_1588_02de @ 1588:02de ==== 
 * signature: undefined4 * __cdecl16far FUN_1588_02de(int param_1, undefined2 param_2)
 * body: 1588:02de-1588:0365
 */

undefined4 * __cdecl16far FUN_1588_02de(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  
  puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xc) + 0xc);
  puVar7 = (undefined4 *)(*(code *)*puVar2)();
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar3 = (undefined4 *)puVar7;
  if (puVar7 != (undefined4 *)0x0) {
    *(undefined2 *)puVar7 = 0x2d82;
    *(undefined2 *)((int)puVar3 + 2) = (uint *)&UINT_1628_1620;
    *(int *)(puVar3 + 1) = param_1;
    *(undefined2 *)((int)puVar3 + 6) = param_2;
    *(undefined2 *)((int)puVar3 + 10) = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    *(undefined2 *)(puVar3 + 3) = 0;
    uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0xc) >> 0x10);
    iVar5 = (int)*(undefined4 *)(param_1 + 0xc);
    uVar1 = *(undefined2 *)(iVar5 + 0xe);
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(iVar5 + 0xc);
    *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
    puVar2 = (undefined2 *)((int)*puVar7 + 4);
    (*(code *)*puVar2)();
  }
  return puVar3;
}


