
/* ==== FUN_10013628 @ 10013628 ==== 
 * signature: int __stdcall FUN_10013628(void)
 * body: 10013628-1001366c
 */

int FUN_10013628(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_10011856((uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}


