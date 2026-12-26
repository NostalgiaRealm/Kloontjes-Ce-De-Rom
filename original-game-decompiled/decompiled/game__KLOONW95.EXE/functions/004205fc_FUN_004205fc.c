
/* ==== FUN_004205fc @ 004205fc ==== 
 * signature: undefined __stdcall FUN_004205fc(undefined4 param_1)
 * body: 004205fc-00420683
 */

void FUN_004205fc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_0041708d(param_1);
  if (iVar2 == 0) {
    return;
  }
  if ((*(ushort *)(iVar2 + 0xc) & 0x114) != 0) {
    if (*(char *)(iVar2 + 0xe) != '\x06') {
      return;
    }
    FUN_004ea929();
    if ((*(ushort *)(iVar2 + 0xc) & 0x114) != 0) {
      return;
    }
  }
  sVar1 = FUN_0041f732(param_1);
  if (sVar1 == 1) {
    FUN_00417704(param_1,0xc,0,0);
    if (*(char *)(iVar2 + 0xe) == '\n') {
      FUN_00402a1b(DAT_0052e60a,param_1);
    }
    FUN_0045dc23(param_1);
  }
  else {
    iVar2 = FUN_0041708d(param_1);
    if (*(char *)(iVar2 + 0xe) == '\t') {
      FUN_00417704(param_1,0x10,0,0);
    }
  }
  return;
}


