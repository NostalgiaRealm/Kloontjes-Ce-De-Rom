
/* ==== __mbsnbicoll @ 100140e0 ==== 
 * signature: int __cdecl __mbsnbicoll(uchar * _Str1, uchar * _Str2, size_t _MaxCount)
 * body: 100140e0-1001411a
 * note: Library Function - Single Match  __mbsnbicoll  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 1998 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = FUN_10014430(DAT_1001b4c8,1,_Str1,_MaxCount,_Str2,_MaxCount,DAT_1001b4c4);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}


