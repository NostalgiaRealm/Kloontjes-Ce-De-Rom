
/* ==== __isatty @ 1001cc20 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 1001cc20-1001cc49
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_1002d1e0 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_1002d0e0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 8) & 0x40;
}


