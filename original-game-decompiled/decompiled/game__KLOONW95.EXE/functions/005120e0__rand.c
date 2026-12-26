
/* ==== _rand @ 005120e0 ==== 
 * signature: int __cdecl _rand(void)
 * body: 005120e0-00512109
 * note: Library Function - Single Match  _rand  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _rand
   
   Library: Visual Studio 1998 Release */

int __cdecl _rand(void)

{
  DAT_0052bc00 = DAT_0052bc00 * 0x343fd + 0x269ec3;
  return (DAT_0052bc00 & 0x7fff0000) >> 0x10;
}


