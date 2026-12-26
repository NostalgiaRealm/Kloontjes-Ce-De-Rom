
/* ==== FUN_00505fb0 @ 00505fb0 ==== 
 * signature: WORD __cdecl FUN_00505fb0(LPCSTR param_1)
 * body: 00505fb0-00505ffc
 */

WORD __cdecl FUN_00505fb0(LPCSTR param_1)

{
  HFILE hFile;
  _OFSTRUCT local_88;
  
  FUN_00505f70(param_1);
  hFile = OpenFile(param_1,&local_88,0x1011);
  if (hFile == -1) {
    return local_88.nErrCode;
  }
  _lclose(hFile);
  return 0;
}


