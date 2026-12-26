
/* ==== ___init_numeric @ 1001e720 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 1001e720-1001e935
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
  
  _Lc_type = (uint)DAT_10031c9a;
  if (DAT_10031988 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10031c60,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10031c64,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10031c68,unaff_EDI);
    fix_grouping(DAT_10031c68);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10016750(DAT_10031c60);
      FUN_10016750(DAT_10031c64);
      FUN_10016750(DAT_10031c68);
      DAT_10031c60 = (LPVOID)0x0;
      DAT_10031c64 = (LPVOID)0x0;
      DAT_10031c68 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_10032590 != &DAT_10032558) {
      FUN_10016750(*(undefined **)PTR_PTR_10032590);
      FUN_10016750(*(LPVOID *)(PTR_PTR_10032590 + 4));
      FUN_10016750(*(LPVOID *)(PTR_PTR_10032590 + 8));
    }
    *(LPVOID *)PTR_PTR_10032590 = DAT_10031c60;
    *(LPVOID *)(PTR_PTR_10032590 + 4) = DAT_10031c64;
    *(char **)(PTR_PTR_10032590 + 8) = DAT_10031c68;
    _DAT_10031418 = 1;
    DAT_10031414 = **(undefined1 **)PTR_PTR_10032590;
    return 0;
  }
  FUN_10016750(DAT_10031c60);
  FUN_10016750(DAT_10031c64);
  FUN_10016750(DAT_10031c68);
  DAT_10031c60 = (LPVOID)0x0;
  DAT_10031c64 = (LPVOID)0x0;
  DAT_10031c68 = (char *)0x0;
  uVar4 = FUN_1001a720(2);
  *(undefined4 *)PTR_PTR_10032590 = uVar4;
  if (*(undefined2 **)PTR_PTR_10032590 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_10032590 = 0x2e;
  uVar4 = FUN_1001a720(2);
  *(undefined4 *)(PTR_PTR_10032590 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10032590 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10032590 + 4) = 0;
  uVar4 = FUN_1001a720(2);
  *(undefined4 *)(PTR_PTR_10032590 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_10032590 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_10032590 + 8) = 0;
  _DAT_10031418 = 1;
  DAT_10031414 = **(undefined1 **)PTR_PTR_10032590;
  return 0;
}


