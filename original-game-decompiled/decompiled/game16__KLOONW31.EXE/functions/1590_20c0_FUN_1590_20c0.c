
/* ==== FUN_1590_20c0 @ 1590:20c0 ==== 
 * signature: undefined4 * __cdecl16far FUN_1590_20c0(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1590:20c0-1590:2172
 */

undefined4 * __cdecl16far
FUN_1590_20c0(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int extraout_DX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  puVar6 = (undefined4 *)(*(code *)*puVar1)();
  uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
  puVar5 = (undefined4 *)puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined2 *)puVar6 = 0x2cda;
    *(undefined2 *)((int)puVar5 + 2) = (uint *)&UINT_1628_1620;
    *(undefined4 **)(puVar5 + 1) = (undefined4 *)param_1;
    *(undefined2 *)((int)puVar5 + 6) = (int)((ulong)param_1 >> 0x10);
    *(undefined2 *)(puVar5 + 2) = param_2;
    *(undefined2 *)((int)puVar5 + 10) = param_3;
    *(undefined2 *)(puVar5 + 3) = param_4;
    *(undefined2 *)((int)puVar5 + 0xe) = param_5;
    *(undefined2 *)((int)puVar5 + 0x12) = 0;
    *(undefined2 *)(puVar5 + 4) = 0;
    *(undefined2 *)((int)puVar5 + 0x16) = 0;
    *(undefined2 *)(puVar5 + 5) = 0;
    *(undefined2 *)((int)puVar5 + 0x1a) = 0;
    *(undefined2 *)(puVar5 + 6) = 0;
    puVar1 = (undefined2 *)((int)*puVar6 + 4);
    (*(code *)*puVar1)();
    iVar4 = extraout_DX;
    iVar2 = FUN_1618_c5b6((int)puVar5,uVar3);
    if (iVar4 != 0 || iVar2 != 0) {
      puVar1 = (undefined2 *)((int)*puVar6 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1618,puVar6);
      puVar5 = (undefined4 *)0x0;
    }
  }
  return puVar5;
}


