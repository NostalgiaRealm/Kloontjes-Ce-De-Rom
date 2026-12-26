
/* ==== __ultoa @ 1000bc20 ==== 
 * signature: char * __cdecl __ultoa(ulong _Value, char * _Dest, int _Radix)
 * body: 1000bc20-1000bc3d
 * note: Library Function - Single Match  __ultoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __ultoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __ultoa(ulong _Value,char *_Dest,int _Radix)

{
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}


