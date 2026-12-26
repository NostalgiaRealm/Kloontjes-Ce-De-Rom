
/* ==== ___init_numeric @ 1002b760 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1002b760-1002b975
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
  
  _Lc_type = (uint)DAT_100324ea;
  if (DAT_10032048 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100324b0,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100324b4,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100324b8,unaff_EDI);
    fix_grouping(DAT_100324b8);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_100324b0);
      _free(DAT_100324b4);
      _free(DAT_100324b8);
      DAT_100324b0 = (void *)0x0;
      DAT_100324b4 = (void *)0x0;
      DAT_100324b8 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10032de0 != &DAT_10032da8) {
      _free(*(undefined **)PTR_PTR_10032de0);
      _free(*(void **)(PTR_PTR_10032de0 + 4));
      _free(*(void **)(PTR_PTR_10032de0 + 8));
    }
    *(void **)PTR_PTR_10032de0 = DAT_100324b0;
    *(void **)(PTR_PTR_10032de0 + 4) = DAT_100324b4;
    *(char **)(PTR_PTR_10032de0 + 8) = DAT_100324b8;
    _DAT_10031d58 = 1;
    DAT_10031d54 = **(undefined1 **)PTR_PTR_10032de0;
    return 0;
  }
  _free(DAT_100324b0);
  _free(DAT_100324b4);
  _free(DAT_100324b8);
  DAT_100324b0 = (void *)0x0;
  DAT_100324b4 = (void *)0x0;
  DAT_100324b8 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_10032de0 = pvVar4;
  if (*(undefined2 **)PTR_PTR_10032de0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10032de0 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10032de0 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10032de0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10032de0 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10032de0 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10032de0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10032de0 + 8) = 0;
  _DAT_10031d58 = 1;
  DAT_10031d54 = **(undefined1 **)PTR_PTR_10032de0;
  return 0;
}


