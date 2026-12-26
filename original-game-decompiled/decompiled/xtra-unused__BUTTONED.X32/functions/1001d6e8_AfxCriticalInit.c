
/* ==== AfxCriticalInit @ 1001d6e8 ==== 
 * signature: int __stdcall AfxCriticalInit(void)
 * body: 1001d6e8-1001d728
 * note: Library Function - Single Match  int __stdcall AfxCriticalInit(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxCriticalInit(void)
   
   Library: Visual Studio 1998 Release */

int AfxCriticalInit(void)

{
  DWORD DVar1;
  
  if (DAT_10026bd0 == 0) {
    DAT_10026bd0 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_10026d28 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_10026d28 = 0;
    }
    if (DAT_10026d28 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_10026d30);
    }
  }
  return DAT_10026bd0;
}


