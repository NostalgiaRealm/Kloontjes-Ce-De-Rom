
/* ==== FUN_1580_2162 @ 1580:2162 ==== 
 * signature: undefined2 __cdecl16far FUN_1580_2162(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11, undefined2 * param_12)
 * body: 1580:2162-1580:219a;1580:219c-1580:2284
 */

undefined2 __cdecl16far
FUN_1580_2162(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9,undefined2 param_10,undefined2 param_11,undefined2 *param_12)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  
  puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0xc) + 0xc);
  puVar7 = (undefined4 *)(*(code *)*puVar2)();
  uVar4 = (undefined2)((ulong)puVar7 >> 0x10);
  puVar3 = (undefined4 *)puVar7;
  if (puVar7 == (undefined4 *)0x0) {
    return 2;
  }
  *(undefined2 *)puVar7 = 0x2d2e;
  *(undefined2 *)((int)puVar3 + 2) = (uint *)&UINT_1628_1620;
  uVar6 = (undefined2)((ulong)*(undefined4 *)((int)param_1 + 0xc) >> 0x10);
  iVar5 = (int)*(undefined4 *)((int)param_1 + 0xc);
  uVar1 = *(undefined2 *)(iVar5 + 0xe);
  *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(iVar5 + 0xc);
  *(undefined2 *)((int)puVar3 + 6) = uVar1;
  *(int *)(puVar3 + 2) = (int)param_1;
  *(undefined2 *)((int)puVar3 + 10) = param_1._2_2_;
  *(undefined2 *)((int)puVar3 + 0x16) = 0;
  *(undefined2 *)(puVar3 + 5) = 0;
  *(undefined2 *)(puVar3 + 6) = param_2;
  *(undefined2 *)((int)puVar3 + 0x1a) = param_3;
  *(undefined2 *)(puVar3 + 7) = param_4;
  *(undefined2 *)((int)puVar3 + 0x1e) = param_5;
  *(undefined2 *)(puVar3 + 8) = param_6;
  *(undefined2 *)((int)puVar3 + 0x22) = param_7;
  *(undefined2 *)(puVar3 + 9) = param_8;
  *(undefined2 *)((int)puVar3 + 0x26) = param_9;
  *(undefined2 *)(puVar3 + 10) = param_10;
  *(undefined2 *)((int)puVar3 + 0x2a) = param_11;
  *(undefined2 *)((int)puVar3 + 0x2e) = 0;
  *(undefined2 *)(puVar3 + 0xb) = 0;
  puVar2 = (undefined2 *)((int)*puVar7 + 4);
  (*(code *)*puVar2)();
  if (puVar7 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)((int)param_1 + 0x2a);
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)((int)param_1 + 0x28);
    *(undefined2 *)((int)puVar3 + 0x12) = uVar1;
    *(undefined2 *)((int)param_1 + 0x28) = puVar3;
    *(undefined2 *)((int)param_1 + 0x2a) = uVar4;
    puVar2 = (undefined2 *)((int)*puVar7 + 4);
    (*(code *)*puVar2)();
  }
  *param_12 = puVar3;
  ((undefined2 *)param_12)[1] = uVar4;
  return 0;
}


