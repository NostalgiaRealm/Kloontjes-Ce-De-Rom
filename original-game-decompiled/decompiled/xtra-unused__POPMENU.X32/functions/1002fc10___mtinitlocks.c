
/* ==== __mtinitlocks @ 1002fc10 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1002fc10-1002fc39
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10041f94);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10041f84);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10041f74);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10041f54);
  return extraout_EAX;
}


