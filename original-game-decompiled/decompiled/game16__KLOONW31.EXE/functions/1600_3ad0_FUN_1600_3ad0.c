
/* ==== FUN_1600_3ad0 @ 1600:3ad0 ==== 
 * signature: undefined2 __cdecl16far FUN_1600_3ad0(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 1600:3ad0-1600:3b49
 */

undefined2 __cdecl16far FUN_1600_3ad0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(long *)(iVar2 + 0x12) != -1) {
    return 0x51;
  }
  if (param_3 != 0) {
    return 0x52;
  }
  if (param_2 == 0) {
    cVar1 = *(char *)(iVar2 + 0x10);
  }
  else if (param_2 == 1) {
    if (*(char *)(iVar2 + 0x10) == '\0') {
      return 0x55;
    }
    cVar1 = *(char *)(iVar2 + 0x11);
  }
  else {
    if (param_2 != 2) {
      return 0x52;
    }
    cVar1 = *(char *)(iVar2 + 0x11);
  }
  if (cVar1 == '\0') {
    return 0x55;
  }
  *(int *)(iVar2 + 0x12) = param_2;
  *(undefined2 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x16) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return 0;
}


