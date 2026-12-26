
/* ==== ___init_numeric @ 10008910 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10008910-10008b25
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
  
  _Lc_type = (uint)DAT_1001a92a;
  if (DAT_1001a3a0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001a8f4,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001a8f8,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001a8fc,unaff_EDI);
    fix_grouping(DAT_1001a8fc);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10005320(DAT_1001a8f4);
      FUN_10005320(DAT_1001a8f8);
      FUN_10005320(DAT_1001a8fc);
      DAT_1001a8f4 = (LPVOID)0x0;
      DAT_1001a8f8 = (LPVOID)0x0;
      DAT_1001a8fc = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001b178 != &DAT_1001b140) {
      FUN_10005320(*(undefined **)PTR_PTR_1001b178);
      FUN_10005320(*(LPVOID *)(PTR_PTR_1001b178 + 4));
      FUN_10005320(*(LPVOID *)(PTR_PTR_1001b178 + 8));
    }
    *(LPVOID *)PTR_PTR_1001b178 = DAT_1001a8f4;
    *(LPVOID *)(PTR_PTR_1001b178 + 4) = DAT_1001a8f8;
    *(char **)(PTR_PTR_1001b178 + 8) = DAT_1001a8fc;
    _DAT_1001a22c = 1;
    DAT_1001a228 = **(undefined1 **)PTR_PTR_1001b178;
    return 0;
  }
  FUN_10005320(DAT_1001a8f4);
  FUN_10005320(DAT_1001a8f8);
  FUN_10005320(DAT_1001a8fc);
  DAT_1001a8f4 = (LPVOID)0x0;
  DAT_1001a8f8 = (LPVOID)0x0;
  DAT_1001a8fc = (char *)0x0;
  uVar4 = FUN_100052a0(2);
  *(undefined4 *)PTR_PTR_1001b178 = uVar4;
  if (*(undefined2 **)PTR_PTR_1001b178 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001b178 = 0x2e;
  uVar4 = FUN_100052a0(2);
  *(undefined4 *)(PTR_PTR_1001b178 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001b178 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b178 + 4) = 0;
  uVar4 = FUN_100052a0(2);
  *(undefined4 *)(PTR_PTR_1001b178 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001b178 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001b178 + 8) = 0;
  _DAT_1001a22c = 1;
  DAT_1001a228 = **(undefined1 **)PTR_PTR_1001b178;
  return 0;
}


