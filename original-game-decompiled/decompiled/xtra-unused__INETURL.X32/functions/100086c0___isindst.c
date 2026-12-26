
/* ==== __isindst @ 100086c0 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 100086c0-100086e7
 * note: Library Function - Single Match  __isindst  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 1998 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  
  __lock(0xb);
  iVar1 = __isindst_lk(&_Time->tm_sec);
  FUN_10006c20(0xb);
  return iVar1;
}


