
/* ==== FUN_15d8_64a8 @ 15d8:64a8 ==== 
 * signature: undefined __stdcall16far FUN_15d8_64a8(long param_1, undefined4 param_2)
 * body: 15d8:64a8-15d8:64c0;15d8:64c2-15d8:64f6;15d8:64f8-15d8:6540;15d8:6542-15d8:655e
 */

void __stdcall16far FUN_15d8_64a8(long param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 local_3;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  if (*(char *)(iVar3 + 0x5f2b) == '\0') {
    iVar2 = iVar3 + 0x90;
  }
  else {
    iVar2 = iVar3 + 0x1020;
  }
  bVar1 = *(byte *)(iVar2 + 5);
  local_3 = bVar1 & 0x24;
  if ((param_1 < 1) || (0x7fff < param_1)) {
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar2 = iVar3 + 0x90;
    }
    else {
      iVar2 = iVar3 + 0x1020;
    }
    *(undefined2 *)(iVar2 + 8) = 0;
    local_3 = bVar1 & 0x20;
  }
  else {
    if (*(char *)(iVar3 + 0x5f2b) == '\0') {
      iVar2 = iVar3 + 0x90;
    }
    else {
      iVar2 = iVar3 + 0x1020;
    }
    *(undefined2 *)(iVar2 + 8) = (undefined2)param_1;
  }
  if (*(char *)(iVar3 + 0x5f2b) == '\0') {
    iVar3 = iVar3 + 0x90;
  }
  else {
    iVar3 = iVar3 + 0x1020;
  }
  *(byte *)(iVar3 + 5) = local_3;
  return;
}


