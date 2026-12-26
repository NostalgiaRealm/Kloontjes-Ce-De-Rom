
/* ==== thunk_FUN_004579d3 @ 0044be08 ==== 
 * signature: bool __stdcall thunk_FUN_004579d3(void)
 * body: 0044be08-0044be0c
 * thunk to: FUN_004579d3
 */

bool thunk_FUN_004579d3(void)

{
  SHORT SVar1;
  int iVar2;
  
  iVar2 = GetSystemMetrics(0x17);
  SVar1 = GetAsyncKeyState((iVar2 == 0) + 1);
  return (bool)('\x01' - (SVar1 == 0));
}


