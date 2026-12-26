
/* ==== ___init_numeric @ 1000beb0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000beb0-1000c0c5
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
  
  _Lc_type = (uint)DAT_1001131a;
  if (DAT_10010950 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100112e8,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100112ec,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100112f0,unaff_EDI);
    fix_grouping(DAT_100112f0);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_100065c0(DAT_100112e8);
      FUN_100065c0(DAT_100112ec);
      FUN_100065c0(DAT_100112f0);
      DAT_100112e8 = (LPVOID)0x0;
      DAT_100112ec = (LPVOID)0x0;
      DAT_100112f0 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10011c48 != &DAT_10011c10) {
      FUN_100065c0(*(undefined **)PTR_PTR_10011c48);
      FUN_100065c0(*(LPVOID *)(PTR_PTR_10011c48 + 4));
      FUN_100065c0(*(LPVOID *)(PTR_PTR_10011c48 + 8));
    }
    *(LPVOID *)PTR_PTR_10011c48 = DAT_100112e8;
    *(LPVOID *)(PTR_PTR_10011c48 + 4) = DAT_100112ec;
    *(char **)(PTR_PTR_10011c48 + 8) = DAT_100112f0;
    _DAT_10010754 = 1;
    DAT_10010750 = **(undefined1 **)PTR_PTR_10011c48;
    return 0;
  }
  FUN_100065c0(DAT_100112e8);
  FUN_100065c0(DAT_100112ec);
  FUN_100065c0(DAT_100112f0);
  DAT_100112e8 = (LPVOID)0x0;
  DAT_100112ec = (LPVOID)0x0;
  DAT_100112f0 = (char *)0x0;
  uVar4 = FUN_100065e0(2);
  *(undefined4 *)PTR_PTR_10011c48 = uVar4;
  if (*(undefined2 **)PTR_PTR_10011c48 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10011c48 = 0x2e;
  uVar4 = FUN_100065e0(2);
  *(undefined4 *)(PTR_PTR_10011c48 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10011c48 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011c48 + 4) = 0;
  uVar4 = FUN_100065e0(2);
  *(undefined4 *)(PTR_PTR_10011c48 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10011c48 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10011c48 + 8) = 0;
  _DAT_10010754 = 1;
  DAT_10010750 = **(undefined1 **)PTR_PTR_10011c48;
  return 0;
}


