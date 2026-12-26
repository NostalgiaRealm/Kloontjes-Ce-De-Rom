
/* ==== ___init_numeric @ 10009c10 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10009c10-10009e25
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_1000f60a;
  if (DAT_1000f2b0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1000f5d4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1000f5d8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1000f5dc,unaff_EDI);
    fix_grouping(DAT_1000f5dc);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1000f5d4);
      _free(DAT_1000f5d8);
      _free(DAT_1000f5dc);
      DAT_1000f5d4 = (void *)0x0;
      DAT_1000f5d8 = (void *)0x0;
      DAT_1000f5dc = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1000ff00 != &DAT_1000fec8) {
      _free(*(undefined **)PTR_PTR_1000ff00);
      _free(*(void **)(PTR_PTR_1000ff00 + 4));
      _free(*(void **)(PTR_PTR_1000ff00 + 8));
    }
    *(void **)PTR_PTR_1000ff00 = DAT_1000f5d4;
    *(void **)(PTR_PTR_1000ff00 + 4) = DAT_1000f5d8;
    *(char **)(PTR_PTR_1000ff00 + 8) = DAT_1000f5dc;
    _DAT_1000e524 = 1;
    DAT_1000e520 = **(undefined1 **)PTR_PTR_1000ff00;
    return 0;
  }
  _free(DAT_1000f5d4);
  _free(DAT_1000f5d8);
  _free(DAT_1000f5dc);
  DAT_1000f5d4 = (void *)0x0;
  DAT_1000f5d8 = (void *)0x0;
  DAT_1000f5dc = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1000ff00 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1000ff00 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1000ff00 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1000ff00 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1000ff00 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1000ff00 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1000ff00 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1000ff00 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1000ff00 + 8) = 0;
  _DAT_1000e524 = 1;
  DAT_1000e520 = **(undefined1 **)PTR_PTR_1000ff00;
  return 0;
}


