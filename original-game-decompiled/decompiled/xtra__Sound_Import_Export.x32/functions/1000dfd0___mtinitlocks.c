
/* ==== __mtinitlocks @ 1000dfd0 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 1000dfd0-1000dff9
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100195a4);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019594);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019584);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10019564);
  return extraout_EAX;
}


