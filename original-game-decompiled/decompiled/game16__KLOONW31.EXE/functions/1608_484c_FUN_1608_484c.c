
/* ==== FUN_1608_484c @ 1608:484c ==== 
 * signature: undefined __stdcall16far FUN_1608_484c(undefined2 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1608:484c-1608:48a4
 */

void __stdcall16far FUN_1608_484c(undefined2 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  ulong uVar3;
  uint *puVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *(undefined4 *)(puVar1 + 5) = *param_2;
  *(undefined4 *)(puVar1 + 7) = param_2[1];
  puVar1[4] = 0;
  uVar3 = FUN_1220_00fa((undefined4 *)CONCAT22(uVar2,puVar1 + 2));
  puVar4 = FUN_1120_09b8(uVar3);
  *param_1 = (uint *)puVar4;
  puVar1[1] = (int)((ulong)puVar4 >> 0x10);
  *(ulong *)0x4652 = uVar3;
  return;
}


