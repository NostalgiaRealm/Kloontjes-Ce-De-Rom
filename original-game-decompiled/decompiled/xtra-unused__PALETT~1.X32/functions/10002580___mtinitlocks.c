
/* ==== __mtinitlocks @ 10002580 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10002580-100025a9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007144);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007134);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007124);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10007104);
  return extraout_EAX;
}


