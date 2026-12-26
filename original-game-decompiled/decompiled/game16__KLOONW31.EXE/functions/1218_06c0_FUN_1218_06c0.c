
/* ==== FUN_1218_06c0 @ 1218:06c0 ==== 
 * signature: undefined __stdcall16far FUN_1218_06c0(undefined4 param_1)
 * body: 1218:06c0-1218:06e2
 */

void __stdcall16far FUN_1218_06c0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)((int)param_1 + 0x1f38);
  puVar4 = (undefined4 *)((int)param_1 + 0xfa8);
  for (iVar3 = 0x3e4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


