
/* ==== __mtinitlocks @ 1000e660 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000e660-1000e689
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197ec);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197dc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197cc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100197ac);
  return extraout_EAX;
}


