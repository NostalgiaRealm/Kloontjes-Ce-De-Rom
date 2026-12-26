
/* ==== __mtinitlocks @ 100025e0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100025e0-10002609
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061d4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061c4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100061a4);
  return extraout_EAX;
}


