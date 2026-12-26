
/* ==== FUN_15a0_0b7a @ 15a0:0b7a ==== 
 * signature: undefined __stdcall16near FUN_15a0_0b7a(int param_1, undefined2 param_2)
 * body: 15a0:0b7a-15a0:0bf6;15a0:0bf8-15a0:0c15
 */

void FUN_15a0_0b7a(int param_1,undefined2 param_2)

{
  int iVar1;
  
  FUN_15a0_0a66(CONCAT22(param_2,param_1));
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x4e);
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (*(int *)(param_1 + 0x4e) == *(int *)(param_1 + 0x4e)) {
    *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined2 *)(param_1 + 0x60) = 0;
  }
  else {
    FUN_1120_0a98((long)iVar1,(undefined2 *)*(undefined4 *)(param_1 + 0x58),
                  (undefined2 *)*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_1 + 0x58);
    *(undefined2 *)(param_1 + 0x60) = 1;
  }
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x50);
  return;
}


