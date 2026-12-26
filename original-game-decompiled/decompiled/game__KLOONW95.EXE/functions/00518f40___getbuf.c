
/* ==== __getbuf @ 00518f40 ==== 
 * signature: void __cdecl __getbuf(FILE * _File)
 * body: 00518f40-00518f8a
 * note: Library Function - Single Match  __getbuf  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 1998 Release */

void __cdecl __getbuf(FILE *_File)

{
  ushort *puVar1;
  
  _DAT_0052c9c8 = _DAT_0052c9c8 + 1;
  puVar1 = FUN_0050d300(0x1000);
  _File->_base = (char *)puVar1;
  if (puVar1 == (ushort *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_ptr = _File->_base;
  _File->_cnt = 0;
  return;
}


