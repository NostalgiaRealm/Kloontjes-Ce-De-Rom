
/* ==== __mtinitlocks @ 10006b10 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10006b10-10006b39
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100107bc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100107ac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001079c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001077c);
  return extraout_EAX;
}


