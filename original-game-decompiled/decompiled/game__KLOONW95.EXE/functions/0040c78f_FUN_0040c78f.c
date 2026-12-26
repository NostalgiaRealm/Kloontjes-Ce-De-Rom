
/* ==== FUN_0040c78f @ 0040c78f ==== 
 * signature: uint __stdcall FUN_0040c78f(void)
 * body: 0040c78f-0040c7c8
 */

uint FUN_0040c78f(void)

{
  byte bVar1;
  DWORD DVar2;
  undefined2 extraout_var;
  uint uVar3;
  byte local_100 [256];
  
  DVar2 = GetCurrentDirectoryA(0x100,(LPSTR)local_100);
  if (DVar2 == 0) {
    uVar3 = GetLastError();
  }
  else {
    bVar1 = FUN_004a8b3c(local_100[0]);
    uVar3 = CONCAT22(extraout_var,bVar1 - 0x41);
  }
  return uVar3;
}


