
/* ==== __mtinitlocks @ 10007460 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10007460-10007489
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f87c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f86c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f85c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000f83c);
  return extraout_EAX;
}


