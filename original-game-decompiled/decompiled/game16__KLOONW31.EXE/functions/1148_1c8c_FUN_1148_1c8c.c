
/* ==== FUN_1148_1c8c @ 1148:1c8c ==== 
 * signature: int __stdcall16far FUN_1148_1c8c(undefined4 param_1)
 * body: 1148:1c8c-1148:1ce5
 */

int __stdcall16far FUN_1148_1c8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = (uint)(*(char *)(iVar3 + 0x26) == '\0') * 10;
  iVar1 = *(int *)(iVar3 + 0x18);
  if (iVar1 == 1) {
    return iVar2 + 2;
  }
  if (iVar1 == 2) {
    return iVar2 + 3;
  }
  if (iVar1 == 3) {
    return iVar2 + 4;
  }
  if (iVar1 != 4) {
    return 0;
  }
  return *(char *)(iVar3 + 0x28) + iVar2;
}


