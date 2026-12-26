
/* ==== FUN_004579d3 @ 004579d3 ==== 
 * signature: bool __stdcall FUN_004579d3(void)
 * body: 004579d3-004579f4
 */

bool FUN_004579d3(void)

{
  SHORT SVar1;
  int iVar2;
  
  iVar2 = GetSystemMetrics(0x17);
  SVar1 = GetAsyncKeyState((iVar2 == 0) + 1);
  return (bool)('\x01' - (SVar1 == 0));
}


