
/* ==== FUN_15d8_63f2 @ 15d8:63f2 ==== 
 * signature: undefined __stdcall16far FUN_15d8_63f2(long param_1, undefined4 param_2)
 * body: 15d8:63f2-15d8:640a;15d8:640c-15d8:643a;15d8:643c-15d8:6458
 */

void __stdcall16far FUN_15d8_63f2(long param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 local_3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  if (*(char *)(iVar2 + 0x5f2b) == '\0') {
    iVar1 = iVar2 + 0x90;
  }
  else {
    iVar1 = iVar2 + 0x1020;
  }
  local_3 = *(byte *)(iVar1 + 5) & 0x20;
  if (param_1 != 0) {
    local_3 = local_3 | 4;
  }
  if (*(char *)(iVar2 + 0x5f2b) == '\0') {
    iVar2 = iVar2 + 0x90;
  }
  else {
    iVar2 = iVar2 + 0x1020;
  }
  *(byte *)(iVar2 + 5) = local_3;
  return;
}


