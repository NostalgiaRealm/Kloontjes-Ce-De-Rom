
/* ==== __mtinitlocks @ 10004890 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10004890-100048b9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f88c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f84c);
  return extraout_EAX;
}


