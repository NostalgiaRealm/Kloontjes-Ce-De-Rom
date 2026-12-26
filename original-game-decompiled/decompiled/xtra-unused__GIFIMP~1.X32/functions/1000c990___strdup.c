
/* ==== __strdup @ 1000c990 ==== 
 * signature: char * __cdecl __strdup(char * _Src)
 * body: 1000c990-1000c9b5
 * note: Library Function - Single Match  __strdup  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 1998 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  char *_Dest;
  char *pcVar2;
  
  sVar1 = _strlen(_Src);
  _Dest = (char *)FUN_10005490(sVar1 + 1);
  pcVar2 = (char *)0x0;
  if (_Dest != (char *)0x0) {
    pcVar2 = FID_conflict___mbscpy(_Dest,_Src);
  }
  return pcVar2;
}


