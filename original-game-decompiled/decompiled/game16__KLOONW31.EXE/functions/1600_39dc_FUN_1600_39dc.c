
/* ==== FUN_1600_39dc @ 1600:39dc ==== 
 * signature: undefined2 __cdecl16far FUN_1600_39dc(undefined4 param_1, undefined1 param_2, undefined1 param_3, undefined4 * param_4)
 * body: 1600:39dc-1600:3a6b
 */

undefined2 __cdecl16far
FUN_1600_39dc(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  uint *puVar7;
  
  puVar7 = (uint *)&UINT_1628_1628;
  puVar6 = (undefined4 *)FUN_1608_0fc6();
  uVar4 = (uint)((ulong)puVar6 >> 0x10);
  puVar2 = (undefined4 *)puVar6;
  uVar5 = uVar4 | (uint)puVar2;
  if (uVar5 == 0) {
    *param_4 = 0;
    return 2;
  }
  uVar3 = FUN_1600_3906();
  *(undefined2 *)puVar6 = uVar3;
  *(uint *)((int)puVar2 + 2) = uVar5;
  puVar2[2] = param_1;
  puVar2[3] = 0;
  *(undefined1 *)(puVar2 + 4) = param_2;
  *(undefined1 *)((int)puVar2 + 0x11) = param_3;
  *(undefined4 *)((int)puVar2 + 0x12) = 0xffffffff;
  *(undefined4 *)((int)puVar2 + 0x1a) = 0;
  puVar1 = (undefined2 *)((int)*puVar6 + 4);
  (*(code *)*puVar1)((uint *)&UINT_1628_1608,puVar6,puVar7);
  *(undefined4 **)param_4 = puVar2;
  *(uint *)((int)(undefined4 *)param_4 + 2) = uVar4;
  return 0;
}


