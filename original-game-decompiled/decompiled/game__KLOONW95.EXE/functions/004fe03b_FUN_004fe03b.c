
/* ==== FUN_004fe03b @ 004fe03b ==== 
 * signature: undefined __stdcall FUN_004fe03b(int param_1)
 * body: 004fe03b-004fe091
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004fe03b(int param_1)

{
  int iVar1;
  
  FUN_004d726a(DAT_0052b1d0,*(int **)(param_1 + 0x18));
  DAT_0052b1cc = 0;
  iVar1 = (&DAT_005364d0)[*(short *)(param_1 + 0x5a)];
  FUN_004db166(iVar1,DAT_0052b1d0);
  FUN_004d6f67(*(HDC *)(iVar1 + 10),DAT_0052b1d0);
  FUN_004debdf(DAT_005364bc);
  _DAT_0052b260 = 0;
  return;
}


