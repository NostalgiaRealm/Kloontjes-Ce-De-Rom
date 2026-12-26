
/* ==== FUN_15a0_0a66 @ 15a0:0a66 ==== 
 * signature: undefined __stdcall16near FUN_15a0_0a66(undefined4 param_1)
 * body: 15a0:0a66-15a0:0af1
 */

void FUN_15a0_0a66(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 8) != 0) {
    *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + *(int *)(iVar1 + 0x1a);
    *(undefined2 *)(iVar1 + 0x3a) = *(undefined2 *)(iVar1 + 0x3a);
    iVar2 = *(int *)(iVar1 + 0x1a);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (*(int *)(iVar1 + 0x3a) == *(int *)(iVar1 + 0x3a)) {
      *(undefined4 *)(iVar1 + 0x3e) = *(undefined4 *)(iVar1 + 0x38);
    }
    else {
      FUN_1120_0a98((long)iVar2,(undefined2 *)*(undefined4 *)(iVar1 + 0x44),
                    (undefined2 *)*(undefined4 *)(iVar1 + 0x38));
      *(undefined4 *)(iVar1 + 0x3e) = *(undefined4 *)(iVar1 + 0x44);
    }
    *(undefined2 *)(iVar1 + 0x42) = *(undefined2 *)(iVar1 + 0x3c);
  }
  return;
}


