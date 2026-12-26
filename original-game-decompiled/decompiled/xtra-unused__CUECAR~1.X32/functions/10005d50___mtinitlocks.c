
/* ==== __mtinitlocks @ 10005d50 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10005d50-10005d79
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f8c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f7c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f6c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019f4c);
  return extraout_EAX;
}


