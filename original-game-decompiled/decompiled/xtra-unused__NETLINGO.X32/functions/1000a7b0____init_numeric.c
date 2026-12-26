
/* ==== ___init_numeric @ 1000a7b0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000a7b0-1000a9c5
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
  
  _Lc_type = (uint)DAT_100165ea;
  if (DAT_10016058 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100165b0,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100165b4,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100165b8,unaff_EDI);
    fix_grouping(DAT_100165b8);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000afe0(DAT_100165b0);
      FUN_1000afe0(DAT_100165b4);
      FUN_1000afe0(DAT_100165b8);
      DAT_100165b0 = (LPVOID)0x0;
      DAT_100165b4 = (LPVOID)0x0;
      DAT_100165b8 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_100172f0 != &DAT_100172b8) {
      FUN_1000afe0(*(undefined **)PTR_PTR_100172f0);
      FUN_1000afe0(*(LPVOID *)(PTR_PTR_100172f0 + 4));
      FUN_1000afe0(*(LPVOID *)(PTR_PTR_100172f0 + 8));
    }
    *(LPVOID *)PTR_PTR_100172f0 = DAT_100165b0;
    *(LPVOID *)(PTR_PTR_100172f0 + 4) = DAT_100165b4;
    *(char **)(PTR_PTR_100172f0 + 8) = DAT_100165b8;
    _DAT_10016284 = 1;
    DAT_10016280 = **(undefined1 **)PTR_PTR_100172f0;
    return 0;
  }
  FUN_1000afe0(DAT_100165b0);
  FUN_1000afe0(DAT_100165b4);
  FUN_1000afe0(DAT_100165b8);
  DAT_100165b0 = (LPVOID)0x0;
  DAT_100165b4 = (LPVOID)0x0;
  DAT_100165b8 = (char *)0x0;
  uVar4 = FUN_1000b0c0(2);
  *(undefined4 *)PTR_PTR_100172f0 = uVar4;
  if (*(undefined2 **)PTR_PTR_100172f0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_100172f0 = 0x2e;
  uVar4 = FUN_1000b0c0(2);
  *(undefined4 *)(PTR_PTR_100172f0 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_100172f0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_100172f0 + 4) = 0;
  uVar4 = FUN_1000b0c0(2);
  *(undefined4 *)(PTR_PTR_100172f0 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_100172f0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_100172f0 + 8) = 0;
  _DAT_10016284 = 1;
  DAT_10016280 = **(undefined1 **)PTR_PTR_100172f0;
  return 0;
}


