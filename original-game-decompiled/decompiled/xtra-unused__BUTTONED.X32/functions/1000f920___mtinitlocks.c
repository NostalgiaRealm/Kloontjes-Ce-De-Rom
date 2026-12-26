
/* ==== __mtinitlocks @ 1000f920 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000f920-1000f949
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025274);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025264);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025254);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10025234);
  return extraout_EAX;
}


