
/* ==== FUN_1348_03b6 @ 1348:03b6 ==== 
 * signature: undefined __stdcall16far FUN_1348_03b6(undefined2 * param_1, undefined2 * param_2)
 * body: 1348:03b6-1348:03dc
 */

void __stdcall16far FUN_1348_03b6(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)param_1;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  puVar3 = (undefined2 *)param_2;
  iVar2 = DAT_1628_2c22;
  do {
    puVar1 = puVar3 + 1;
    *puVar4 = *puVar3;
    puVar3 = (undefined2 *)((int)puVar3 + 3);
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)puVar1;
    puVar4 = puVar4 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


