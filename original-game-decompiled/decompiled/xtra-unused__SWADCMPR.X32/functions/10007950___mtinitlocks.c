
/* ==== __mtinitlocks @ 10007950 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10007950-10007979
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001443c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001442c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_1001441c);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_100143fc);
  return extraout_EAX;
}


