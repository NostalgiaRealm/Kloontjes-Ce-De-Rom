
/* ==== __isatty @ 10027890 ==== 
 * signature: int __cdecl __isatty(int _FileHandle)
 * body: 10027890-100278bf
 * note: Library Function - Single Match  __isatty  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 1998 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_100352d0 <= (uint)_FileHandle) {
    return 0;
  }
  return *(byte *)(*(int *)((int)&DAT_100351d0 + ((int)(_FileHandle & 0xffffffe7U) >> 3)) + 4 +
                  (_FileHandle & 0x1fU) * 0x24) & 0x40;
}


