
/* ==== __mtinitlocks @ 10008330 ==== 
 * signature: int __cdecl __mtinitlocks(void)
 * body: 10008330-10008359
 * note: Library Function - Single Match  __mtinitlocks  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 1998 Release */

int __cdecl __mtinitlocks(void)

{
  int extraout_EAX;
  
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fcc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fbc);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015fac);
  InitializeCriticalSection((LPCRITICAL_SECTION)PTR_DAT_10015f8c);
  return extraout_EAX;
}


