
/* ==== _atoi @ 10026170 ==== 
 * signature: int __cdecl _atoi(char * _Str)
 * body: 10026170-1002617d
 * note: Library Function - Single Match  _atoi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _atoi
   
   Library: Visual Studio 1998 Release */

int __cdecl _atoi(char *_Str)

{
  long lVar1;
  
  lVar1 = _atol(_Str);
  return lVar1;
}


