
/* ==== __mtinitlocks @ 10021c90 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10021c90-10021cb9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e9c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e8c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e7c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030e5c);
  return extraout_EAX;
}


