
/* ==== __mtinitlocks @ 10001ba0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10001ba0-10001bc9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000513c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000512c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000511c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100050fc);
  return extraout_EAX;
}


