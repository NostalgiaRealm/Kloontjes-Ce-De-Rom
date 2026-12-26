
/* ==== ___init_numeric @ 1003dfc0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1003dfc0-1003e1d5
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
  
  _Lc_type = (uint)DAT_1004495a;
  if (DAT_10044778 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10044924,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10044928,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1004492c,unaff_EDI);
    fix_grouping(DAT_1004492c);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_100334c0(DAT_10044924);
      FUN_100334c0(DAT_10044928);
      FUN_100334c0(DAT_1004492c);
      DAT_10044924 = (LPVOID)0x0;
      DAT_10044928 = (LPVOID)0x0;
      DAT_1004492c = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10045250 != &DAT_10045218) {
      FUN_100334c0(*(undefined **)PTR_PTR_10045250);
      FUN_100334c0(*(LPVOID *)(PTR_PTR_10045250 + 4));
      FUN_100334c0(*(LPVOID *)(PTR_PTR_10045250 + 8));
    }
    *(LPVOID *)PTR_PTR_10045250 = DAT_10044924;
    *(LPVOID *)(PTR_PTR_10045250 + 4) = DAT_10044928;
    *(char **)(PTR_PTR_10045250 + 8) = DAT_1004492c;
    _DAT_10043b34 = 1;
    DAT_10043b30 = **(undefined1 **)PTR_PTR_10045250;
    return 0;
  }
  FUN_100334c0(DAT_10044924);
  FUN_100334c0(DAT_10044928);
  FUN_100334c0(DAT_1004492c);
  DAT_10044924 = (LPVOID)0x0;
  DAT_10044928 = (LPVOID)0x0;
  DAT_1004492c = (char *)0x0;
  uVar4 = FUN_100334e0(2);
  *(undefined4 *)PTR_PTR_10045250 = uVar4;
  if (*(undefined2 **)PTR_PTR_10045250 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10045250 = 0x2e;
  uVar4 = FUN_100334e0(2);
  *(undefined4 *)(PTR_PTR_10045250 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10045250 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10045250 + 4) = 0;
  uVar4 = FUN_100334e0(2);
  *(undefined4 *)(PTR_PTR_10045250 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10045250 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10045250 + 8) = 0;
  _DAT_10043b34 = 1;
  DAT_10043b30 = **(undefined1 **)PTR_PTR_10045250;
  return 0;
}


