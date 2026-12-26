
/* ==== FUN_1258_02b0 @ 1258:02b0 ==== 
 * signature: undefined __stdcall16far FUN_1258_02b0(undefined2 * param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1258:02b0-1258:0338
 */

void __stdcall16far FUN_1258_02b0(undefined2 *param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar2 = (int)*param_3;
  puVar1 = param_1;
  if (*(char *)(iVar2 + 0x18) != '\0') {
    puVar1 = (undefined2 *)*param_1;
    param_2 = param_1[1];
  }
  uVar3 = puVar1[0x402] - 1;
  puVar1[0x402] = 0;
  *(int *)(iVar2 + 0x16) = *(int *)(iVar2 + 0x16) + -1;
  if (-1 < (int)uVar3) {
    if (((int)uVar3 >> 0xf <= *(int *)(iVar2 + 10)) &&
       (((int)uVar3 >> 0xf < *(int *)(iVar2 + 10) || (uVar3 < *(uint *)(iVar2 + 8))))) {
      iVar4 = iVar2 + uVar3 * 6;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined2 *)(iVar4 + 0x1a) = *(undefined2 *)(iVar2 + 0x14);
      *(uint *)(iVar2 + 0x14) = uVar3;
    }
  }
  return;
}


