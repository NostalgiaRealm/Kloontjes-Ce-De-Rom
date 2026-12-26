
/* ==== FUN_004a7e1b @ 004a7e1b ==== 
 * signature: undefined __stdcall FUN_004a7e1b(uint param_1)
 * body: 004a7e1b-004a7e39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a7e1b(uint param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0050d260(param_1);
    _DAT_00529af0 = _DAT_00529af0 - iVar1;
    FUN_0050cd40(param_1);
  }
  return;
}


