
/* ==== FUN_15a0_0366 @ 15a0:0366 ==== 
 * signature: undefined __stdcall16near FUN_15a0_0366(undefined4 param_1)
 * body: 15a0:0366-15a0:0384
 */

void FUN_15a0_0366(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(int *)(iVar1 + 0x56) = *(int *)(iVar1 + 0x56) + 1;
  if (*(int *)(iVar1 + 0x56) == 2) {
    *(undefined2 *)(iVar1 + 0x56) = 0;
    *(int *)(iVar1 + 0x52) = *(int *)(iVar1 + 0x52) + 1;
  }
  return;
}


