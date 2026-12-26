
/* ==== __mtinitlocks @ 1000bf90 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000bf90-1000bfb9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e8c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e7c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e6c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10018e4c);
  return extraout_EAX;
}


