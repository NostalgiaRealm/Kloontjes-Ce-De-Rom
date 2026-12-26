
/* ==== FUN_00463b6b @ 00463b6b ==== 
 * signature: undefined4 __stdcall FUN_00463b6b(undefined4 param_1, char param_2)
 * body: 00463b6b-00463bc8
 */

undefined4 FUN_00463b6b(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_0041701e(param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_004bdc0c((short)*(char *)(iVar2 + 0xe));
    if (cVar1 == '\0') {
      uVar3 = 0;
    }
    else if ((param_2 == '\0') || ((*(byte *)(iVar2 + 0xc) & 4) != 0)) {
      cVar1 = FUN_0041f786(param_1);
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else if (*(int **)(iVar2 + 0x10) == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_004f24a3(*(int **)(iVar2 + 0x10));
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}


