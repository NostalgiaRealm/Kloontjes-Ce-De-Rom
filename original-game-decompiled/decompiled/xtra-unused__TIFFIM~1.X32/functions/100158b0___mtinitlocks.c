
/* ==== __mtinitlocks @ 100158b0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 100158b0-100158d9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d5c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d4c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d3c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10030d1c);
  return extraout_EAX;
}


