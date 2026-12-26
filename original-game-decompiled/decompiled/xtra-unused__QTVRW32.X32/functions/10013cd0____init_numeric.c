
/* ==== ___init_numeric @ 10013cd0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10013cd0-10013ee5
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
  
  _Lc_type = (uint)DAT_1001aa6a;
  if (DAT_1001a720 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001aa2c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001aa30,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001aa34,unaff_EDI);
    fix_grouping(DAT_1001aa34);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_1001aa2c);
      _free(DAT_1001aa30);
      _free(DAT_1001aa34);
      DAT_1001aa2c = (void *)0x0;
      DAT_1001aa30 = (void *)0x0;
      DAT_1001aa34 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001b620 != &DAT_1001b5e8) {
      _free(*(undefined **)PTR_PTR_1001b620);
      _free(*(void **)(PTR_PTR_1001b620 + 4));
      _free(*(void **)(PTR_PTR_1001b620 + 8));
    }
    *(void **)PTR_PTR_1001b620 = DAT_1001aa2c;
    *(void **)(PTR_PTR_1001b620 + 4) = DAT_1001aa30;
    *(char **)(PTR_PTR_1001b620 + 8) = DAT_1001aa34;
    _DAT_1001978c = 1;
    DAT_10019788 = **(undefined1 **)PTR_PTR_1001b620;
    return 0;
  }
  _free(DAT_1001aa2c);
  _free(DAT_1001aa30);
  _free(DAT_1001aa34);
  DAT_1001aa2c = (void *)0x0;
  DAT_1001aa30 = (void *)0x0;
  DAT_1001aa34 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_1001b620 = pvVar4;
  if (*(undefined2 **)PTR_PTR_1001b620 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001b620 = (undefined2)DAT_10017a18;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b620 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b620 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b620 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_1001b620 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_1001b620 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b620 + 8) = 0;
  _DAT_1001978c = 1;
  DAT_10019788 = **(undefined1 **)PTR_PTR_1001b620;
  return 0;
}


