
/* ==== __itoa @ 10004590 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 10004590-100045cb
 * note: Library Function - Single Match  __itoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
    return _Dest;
  }
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}


