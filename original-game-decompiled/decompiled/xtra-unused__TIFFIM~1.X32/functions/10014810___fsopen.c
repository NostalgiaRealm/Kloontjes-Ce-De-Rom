
/* ==== __fsopen @ 10014810 ==== 
 * signature: FILE * __cdecl __fsopen(char * _Filename, char * _Mode, int _ShFlag)
 * body: 10014810-10014849
 * note: Library Function - Single Match  __fsopen  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 1998 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *_File;
  FILE *pFVar1;
  
  _File = (FILE *)FUN_10016c50();
  if (_File == (FILE *)0x0) {
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,_File);
  __unlock_file(_File);
  return pFVar1;
}


