
/* ==== FUN_0045e7d2 @ 0045e7d2 ==== 
 * signature: int __stdcall FUN_0045e7d2(void)
 * body: 0045e7d2-0045e8af
 */

int FUN_0045e7d2(void)

{
  bool bVar1;
  HFILE hFile;
  LONG LVar2;
  UINT UVar3;
  undefined3 extraout_var;
  _OFSTRUCT local_194;
  CHAR local_10c [260];
  LONG local_8;
  
  FUN_0045e8b0(local_10c,0x104);
  hFile = OpenFile(local_10c,&local_194,0x40);
  if (hFile != -1) {
    LVar2 = _llseek(hFile,-4,2);
    if ((((LVar2 != -1) && (UVar3 = _lread(hFile,&local_8,4), UVar3 == 4)) &&
        (LVar2 = _llseek(hFile,local_8,0), LVar2 != -1)) &&
       (((UVar3 = _lread(hFile,&DAT_00533500,0xa48), UVar3 == 0xa48 && (DAT_00533500 == 0x504a3935))
        && (LVar2 = _llseek(hFile,DAT_00533504,0), LVar2 != -1)))) {
      bVar1 = FUN_0045e903(hFile,0x533500);
      _lclose(hFile);
      return -(uint)(CONCAT31(extraout_var,bVar1) == 0);
    }
    if (hFile != -1) {
      _lclose(hFile);
    }
  }
  FUN_0045e75f(0xb,local_10c);
  return -1;
}


