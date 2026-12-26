
/* ==== ___init_numeric @ 100136d0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 100136d0-100138e5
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
  undefined4 uVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_10025c7a;
  if (DAT_100256a8 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10025c3c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10025c40,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10025c44,unaff_EDI);
    fix_grouping(DAT_10025c44);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000ea10(DAT_10025c3c);
      FUN_1000ea10(DAT_10025c40);
      FUN_1000ea10(DAT_10025c44);
      DAT_10025c3c = (LPVOID)0x0;
      DAT_10025c40 = (LPVOID)0x0;
      DAT_10025c44 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_100264d0 != &DAT_10026498) {
      FUN_1000ea10(*(undefined **)PTR_PTR_100264d0);
      FUN_1000ea10(*(LPVOID *)(PTR_PTR_100264d0 + 4));
      FUN_1000ea10(*(LPVOID *)(PTR_PTR_100264d0 + 8));
    }
    *(LPVOID *)PTR_PTR_100264d0 = DAT_10025c3c;
    *(LPVOID *)(PTR_PTR_100264d0 + 4) = DAT_10025c40;
    *(char **)(PTR_PTR_100264d0 + 8) = DAT_10025c44;
    _DAT_1002568c = 1;
    DAT_10025688 = **(undefined1 **)PTR_PTR_100264d0;
    return 0;
  }
  FUN_1000ea10(DAT_10025c3c);
  FUN_1000ea10(DAT_10025c40);
  FUN_1000ea10(DAT_10025c44);
  DAT_10025c3c = (LPVOID)0x0;
  DAT_10025c40 = (LPVOID)0x0;
  DAT_10025c44 = (char *)0x0;
  uVar4 = FUN_1000e990(2);
  *(undefined4 *)PTR_PTR_100264d0 = uVar4;
  if (*(undefined2 **)PTR_PTR_100264d0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_100264d0 = 0x2e;
  uVar4 = FUN_1000e990(2);
  *(undefined4 *)(PTR_PTR_100264d0 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_100264d0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_100264d0 + 4) = 0;
  uVar4 = FUN_1000e990(2);
  *(undefined4 *)(PTR_PTR_100264d0 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_100264d0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_100264d0 + 8) = 0;
  _DAT_1002568c = 1;
  DAT_10025688 = **(undefined1 **)PTR_PTR_100264d0;
  return 0;
}


