
/* ==== FUN_1150_0b36 @ 1150:0b36 ==== 
 * signature: undefined __stdcall16far FUN_1150_0b36(undefined4 param_1)
 * body: 1150:0b36-1150:0b58;1150:0b5a-1150:0b7c
 */

void __stdcall16far FUN_1150_0b36(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if ((*(char *)(iVar2 + 0x1b) == '\x01') && (*(int *)(iVar2 + 0x2e) < 0x1f)) {
    *(undefined2 *)(iVar2 + 0x2e) = 0x1f;
    iVar1 = *(int *)(iVar2 + 0x26) + 0x1f;
  }
  else {
    if (*(char *)(iVar2 + 0x1b) == '\0') {
      return;
    }
    if (1 < *(int *)(iVar2 + 0x2e)) {
      return;
    }
    *(undefined2 *)(iVar2 + 0x2e) = 2;
    iVar1 = *(int *)(iVar2 + 0x26) + 2;
  }
  *(int *)(iVar2 + 0x2a) = iVar1;
  return;
}


