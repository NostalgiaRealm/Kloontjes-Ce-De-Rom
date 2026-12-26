
/* ==== __isindst @ 1000bd20 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 1000bd20-1000bd47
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
  FUN_10008440(0xb);
  return iVar1;
}


