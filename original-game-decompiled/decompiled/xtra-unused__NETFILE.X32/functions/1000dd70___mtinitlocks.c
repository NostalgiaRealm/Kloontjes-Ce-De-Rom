
/* ==== __mtinitlocks @ 1000dd70 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000dd70-1000dd99
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b2ac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b29c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b28c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001b26c);
  return extraout_EAX;
}


