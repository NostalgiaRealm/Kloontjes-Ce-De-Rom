
/* ==== ___init_numeric @ 1000d9e0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1000d9e0-1000dbf5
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
  
  _Lc_type = (uint)DAT_1001545a;
  if (DAT_10014e40 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001541c,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10015420,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10015424,unaff_EDI);
    fix_grouping(DAT_10015424);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10009ca0(DAT_1001541c);
      FUN_10009ca0(DAT_10015420);
      FUN_10009ca0(DAT_10015424);
      DAT_1001541c = (LPVOID)0x0;
      DAT_10015420 = (LPVOID)0x0;
      DAT_10015424 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10015d50 != &DAT_10015d18) {
      FUN_10009ca0(*(undefined **)PTR_PTR_10015d50);
      FUN_10009ca0(*(LPVOID *)(PTR_PTR_10015d50 + 4));
      FUN_10009ca0(*(LPVOID *)(PTR_PTR_10015d50 + 8));
    }
    *(LPVOID *)PTR_PTR_10015d50 = DAT_1001541c;
    *(LPVOID *)(PTR_PTR_10015d50 + 4) = DAT_10015420;
    *(char **)(PTR_PTR_10015d50 + 8) = DAT_10015424;
    _DAT_100148d8 = 1;
    DAT_100148d4 = **(undefined1 **)PTR_PTR_10015d50;
    return 0;
  }
  FUN_10009ca0(DAT_1001541c);
  FUN_10009ca0(DAT_10015420);
  FUN_10009ca0(DAT_10015424);
  DAT_1001541c = (LPVOID)0x0;
  DAT_10015420 = (LPVOID)0x0;
  DAT_10015424 = (char *)0x0;
  uVar4 = FUN_10009cc0(2);
  *(undefined4 *)PTR_PTR_10015d50 = uVar4;
  if (*(undefined2 **)PTR_PTR_10015d50 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10015d50 = 0x2e;
  uVar4 = FUN_10009cc0(2);
  *(undefined4 *)(PTR_PTR_10015d50 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10015d50 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10015d50 + 4) = 0;
  uVar4 = FUN_10009cc0(2);
  *(undefined4 *)(PTR_PTR_10015d50 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10015d50 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10015d50 + 8) = 0;
  _DAT_100148d8 = 1;
  DAT_100148d4 = **(undefined1 **)PTR_PTR_10015d50;
  return 0;
}


