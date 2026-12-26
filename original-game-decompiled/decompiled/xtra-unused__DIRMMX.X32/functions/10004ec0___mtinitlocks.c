
/* ==== __mtinitlocks @ 10004ec0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10004ec0-10004ee9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b16c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b15c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b14c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000b12c);
  return extraout_EAX;
}


