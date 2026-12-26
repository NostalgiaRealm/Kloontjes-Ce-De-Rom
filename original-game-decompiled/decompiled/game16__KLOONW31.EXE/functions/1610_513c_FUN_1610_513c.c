
/* ==== FUN_1610_513c @ 1610:513c ==== 
 * signature: undefined __stdcall16far FUN_1610_513c(int param_1, undefined2 param_2)
 * body: 1610:513c-1610:5189
 */

void __stdcall16far FUN_1610_513c(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2a);
  iVar2 = *(int *)(param_1 + 0x26);
  if (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) < 0x10) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x28) + 0x10;
  }
  if ((*(char *)(param_1 + 0x1b) == '\x01') && (iVar1 - iVar2 < 0x1f)) {
    *(int *)(param_1 + 0x2a) = *(int *)(param_1 + 0x26) + 0x1f;
  }
  return;
}


