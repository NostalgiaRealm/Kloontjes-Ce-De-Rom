
/* ==== __mtinitlocks @ 10004390 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10004390-100043b9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e16c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e15c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e14c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000e12c);
  return extraout_EAX;
}


