
/* ==== FUN_15d0_3eca @ 15d0:3eca ==== 
 * signature: undefined2 __cdecl16far FUN_15d0_3eca(undefined4 * param_1, int * param_2)
 * body: 15d0:3eca-15d0:3f56
 */

undefined2 __cdecl16far FUN_15d0_3eca(undefined4 *param_1,int *param_2)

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
    *param_1 = 0;
    param_2[0] = 0;
    param_2[1] = 0;
    return 2;
  }
  uVar3 = FUN_15d0_3df4();
  *(undefined2 *)puVar6 = uVar3;
  *(uint *)((int)puVar2 + 2) = uVar5;
  puVar2[2] = 0;
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[5] = 0;
  *(undefined1 *)(puVar2 + 6) = 0;
  puVar1 = (undefined2 *)((int)*puVar6 + 4);
  (*(code *)*puVar1)((uint *)&UINT_1628_1608,puVar6,puVar7);
  *(undefined4 **)param_1 = puVar2;
  *(uint *)((int)(undefined4 *)param_1 + 2) = uVar4;
  *param_2 = (int)(puVar2 + 2);
  ((int *)param_2)[1] = uVar4;
  return 0;
}


