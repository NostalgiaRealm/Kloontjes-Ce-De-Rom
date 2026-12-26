
/* ==== AfxCriticalInit @ 100130ad ==== 
 * signature: int __stdcall AfxCriticalInit(void)
 * body: 100130ad-100130ed
 * note: Library Function - Single Match  int __stdcall AfxCriticalInit(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    int __stdcall AfxCriticalInit(void)
   
   Library: Visual Studio 1998 Release */

int AfxCriticalInit(void)

{
  DWORD DVar1;
  
  if (DAT_1001cee0 == 0) {
    DAT_1001cee0 = 1;
    DVar1 = GetVersion();
    if ((3 < (byte)DVar1) || (DAT_1001d038 = 1, (DVar1 & 0x80000000) == 0)) {
      DAT_1001d038 = 0;
    }
    if (DAT_1001d038 == 0) {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1001d040);
    }
  }
  return DAT_1001cee0;
}


