
/* ==== ___init_numeric @ 1000b010 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000b010-1000b225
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
  
  _Lc_type = (uint)DAT_10010d4a;
  if (DAT_100109f0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10010d0c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10010d10,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10010d14,unaff_EDI);
    fix_grouping(DAT_10010d14);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_10010d0c);
      _free(DAT_10010d10);
      _free(DAT_10010d14);
      DAT_10010d0c = (void *)0x0;
      DAT_10010d10 = (void *)0x0;
      DAT_10010d14 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10011900 != &DAT_100118c8) {
      _free(*(undefined **)PTR_PTR_10011900);
      _free(*(void **)(PTR_PTR_10011900 + 4));
      _free(*(void **)(PTR_PTR_10011900 + 8));
    }
    *(void **)PTR_PTR_10011900 = DAT_10010d0c;
    *(void **)(PTR_PTR_10011900 + 4) = DAT_10010d10;
    *(char **)(PTR_PTR_10011900 + 8) = DAT_10010d14;
    _DAT_1000f938 = 1;
    DAT_1000f934 = **(undefined1 **)PTR_PTR_10011900;
    return 0;
  }
  _free(DAT_10010d0c);
  _free(DAT_10010d10);
  _free(DAT_10010d14);
  DAT_10010d0c = (void *)0x0;
  DAT_10010d10 = (void *)0x0;
  DAT_10010d14 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_10011900 = pvVar4;
  if (*(undefined2 **)PTR_PTR_10011900 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10011900 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10011900 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10011900 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011900 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_10011900 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_10011900 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011900 + 8) = 0;
  _DAT_1000f938 = 1;
  DAT_1000f934 = **(undefined1 **)PTR_PTR_10011900;
  return 0;
}


