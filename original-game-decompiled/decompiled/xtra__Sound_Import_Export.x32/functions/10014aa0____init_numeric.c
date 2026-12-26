
/* ==== ___init_numeric @ 10014aa0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10014aa0-10014cb5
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
  
  _Lc_type = (uint)DAT_1001aa4a;
  if (DAT_1001a6f0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001aa14,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001aa18,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001aa1c,unaff_EDI);
    fix_grouping(DAT_1001aa1c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1001aa14);
      _free(DAT_1001aa18);
      _free(DAT_1001aa1c);
      DAT_1001aa14 = (void *)0x0;
      DAT_1001aa18 = (void *)0x0;
      DAT_1001aa1c = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001b340 != &DAT_1001b308) {
      _free(*(undefined **)PTR_PTR_1001b340);
      _free(*(void **)(PTR_PTR_1001b340 + 4));
      _free(*(void **)(PTR_PTR_1001b340 + 8));
    }
    *(void **)PTR_PTR_1001b340 = DAT_1001aa14;
    *(void **)(PTR_PTR_1001b340 + 4) = DAT_1001aa18;
    *(char **)(PTR_PTR_1001b340 + 8) = DAT_1001aa1c;
    _DAT_1001996c = 1;
    DAT_10019968 = **(undefined1 **)PTR_PTR_1001b340;
    return 0;
  }
  _free(DAT_1001aa14);
  _free(DAT_1001aa18);
  _free(DAT_1001aa1c);
  DAT_1001aa14 = (void *)0x0;
  DAT_1001aa18 = (void *)0x0;
  DAT_1001aa1c = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1001b340 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1001b340 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001b340 = 0x2e;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b340 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b340 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b340 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b340 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b340 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b340 + 8) = 0;
  _DAT_1001996c = 1;
  DAT_10019968 = **(undefined1 **)PTR_PTR_1001b340;
  return 0;
}


