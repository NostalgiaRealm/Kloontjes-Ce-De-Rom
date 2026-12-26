
/* ==== ___init_numeric @ 1002fce0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1002fce0-1002fef5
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
  
  _Lc_type = (uint)DAT_100368fa;
  if (DAT_10035f60 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x100368c4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x100368c8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x100368cc,unaff_EDI);
    fix_grouping(DAT_100368cc);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10026180(DAT_100368c4);
      FUN_10026180(DAT_100368c8);
      FUN_10026180(DAT_100368cc);
      DAT_100368c4 = (LPVOID)0x0;
      DAT_100368c8 = (LPVOID)0x0;
      DAT_100368cc = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10037218 != &DAT_100371e0) {
      FUN_10026180(*(undefined **)PTR_PTR_10037218);
      FUN_10026180(*(LPVOID *)(PTR_PTR_10037218 + 4));
      FUN_10026180(*(LPVOID *)(PTR_PTR_10037218 + 8));
    }
    *(LPVOID *)PTR_PTR_10037218 = DAT_100368c4;
    *(LPVOID *)(PTR_PTR_10037218 + 4) = DAT_100368c8;
    *(char **)(PTR_PTR_10037218 + 8) = DAT_100368cc;
    _DAT_10035cec = 1;
    DAT_10035ce8 = **(undefined1 **)PTR_PTR_10037218;
    return 0;
  }
  FUN_10026180(DAT_100368c4);
  FUN_10026180(DAT_100368c8);
  FUN_10026180(DAT_100368cc);
  DAT_100368c4 = (LPVOID)0x0;
  DAT_100368c8 = (LPVOID)0x0;
  DAT_100368cc = (char *)0x0;
  uVar4 = FUN_100262a0(2);
  *(undefined4 *)PTR_PTR_10037218 = uVar4;
  if (*(undefined2 **)PTR_PTR_10037218 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10037218 = 0x2e;
  uVar4 = FUN_100262a0(2);
  *(undefined4 *)(PTR_PTR_10037218 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10037218 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10037218 + 4) = 0;
  uVar4 = FUN_100262a0(2);
  *(undefined4 *)(PTR_PTR_10037218 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10037218 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10037218 + 8) = 0;
  _DAT_10035cec = 1;
  DAT_10035ce8 = **(undefined1 **)PTR_PTR_10037218;
  return 0;
}


