
/* ==== FUN_1001cfff @ 1001cfff ==== 
 * signature: bool __stdcall FUN_1001cfff(void)
 * body: 1001cfff-1001d060
 */

bool FUN_1001cfff(void)

{
  LPVOID pvVar1;
  bool bVar2;
  
  pvVar1 = FUN_1002885f();
  if (*(HHOOK *)((int)pvVar1 + 0x138) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)((int)pvVar1 + 0x138));
    *(undefined4 *)((int)pvVar1 + 0x138) = 0;
  }
  if (*(HHOOK *)((int)pvVar1 + 0x134) != (HHOOK)0x0) {
    UnhookWindowsHookEx(*(HHOOK *)((int)pvVar1 + 0x134));
    *(undefined4 *)((int)pvVar1 + 0x134) = 0;
  }
  bVar2 = *(int *)((int)pvVar1 + 0x128) == 0;
  if (!bVar2) {
    *(undefined4 *)((int)pvVar1 + 0x128) = 0;
  }
  return bVar2;
}


