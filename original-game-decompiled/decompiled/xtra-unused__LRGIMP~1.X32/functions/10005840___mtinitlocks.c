
/* ==== __mtinitlocks @ 10005840 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10005840-10005869
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c18c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c17c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c16c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1000c14c);
  return extraout_EAX;
}


