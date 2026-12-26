
/* ==== __mtinitlocks @ 10008500 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10008500-10008529
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10014304);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142f4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142e4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100142c4);
  return extraout_EAX;
}


