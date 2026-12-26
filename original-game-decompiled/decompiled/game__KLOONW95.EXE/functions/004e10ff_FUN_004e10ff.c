
/* ==== FUN_004e10ff @ 004e10ff ==== 
 * signature: undefined __stdcall FUN_004e10ff(void)
 * body: 004e10ff-004e113b
 */

void FUN_004e10ff(void)

{
  int iVar1;
  CHAR local_84 [128];
  
  lstrcpyA(local_84,(LPCSTR)(DAT_0052ae78 + 10));
  iVar1 = lstrlenA(local_84);
  local_84[iVar1 + -1] = '2';
  FUN_00466ac5(local_84,0);
  return;
}


