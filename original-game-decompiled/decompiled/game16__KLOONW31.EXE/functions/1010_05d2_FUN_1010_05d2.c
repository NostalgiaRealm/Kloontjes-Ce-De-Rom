
/* ==== FUN_1010_05d2 @ 1010:05d2 ==== 
 * signature: undefined __stdcall16far FUN_1010_05d2(undefined2 * param_1, undefined2 * param_2)
 * body: 1010:05d2-1010:05fe
 */

void __stdcall16far FUN_1010_05d2(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  uVar1 = *param_2;
  *param_1 = puVar2[1];
  puVar3[1] = uVar1;
  uVar1 = puVar2[2];
  puVar3[2] = puVar2[3];
  puVar3[3] = uVar1;
  return;
}


