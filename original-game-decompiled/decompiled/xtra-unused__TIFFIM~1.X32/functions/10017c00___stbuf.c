
/* ==== __stbuf @ 10017c00 ==== 
 * signature: int __cdecl __stbuf(FILE * _File)
 * body: 10017c00-10017c91
 * note: Library Function - Single Match  __stbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 1998 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  undefined3 extraout_var;
  int iVar4;
  
  bVar3 = FUN_1001b780(_File->_file);
  if (CONCAT31(extraout_var,bVar3) == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_10031680) {
    iVar4 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_100316a0) {
      return 0;
    }
    iVar4 = 1;
  }
  _DAT_100318e0 = _DAT_100318e0 + 1;
  if ((_File->_flag & 0x10cU) != 0) {
    return 0;
  }
  piVar1 = &DAT_10031270 + iVar4;
  if (*piVar1 == 0) {
    iVar4 = FUN_1001a720(0x1000);
    *piVar1 = iVar4;
    if (iVar4 == 0) {
      return 0;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}


