
/* ==== FUN_004d4dbc @ 004d4dbc ==== 
 * signature: undefined __stdcall FUN_004d4dbc(void)
 * body: 004d4dbc-004d4dd0
 */

void FUN_004d4dbc(void)

{
  DWORD dwThreadId;
  code *lpfn;
  LPARAM lParam;
  
  lParam = 0;
  lpfn = FUN_004d4d95;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  return;
}


