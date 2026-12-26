
/* ==== ___init_numeric @ 10012930 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10012930-10012b45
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
  
  _Lc_type = (uint)DAT_10019b2a;
  if (DAT_100197d0 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x10019aec,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x10019af0,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x10019af4,unaff_EDI);
    fix_grouping(DAT_10019af4);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_1000c1a0(DAT_10019aec);
      FUN_1000c1a0(DAT_10019af0);
      FUN_1000c1a0(DAT_10019af4);
      DAT_10019aec = (LPVOID)0x0;
      DAT_10019af0 = (LPVOID)0x0;
      DAT_10019af4 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001a420 != &DAT_1001a3e8) {
      FUN_1000c1a0(*(undefined **)PTR_PTR_1001a420);
      FUN_1000c1a0(*(LPVOID *)(PTR_PTR_1001a420 + 4));
      FUN_1000c1a0(*(LPVOID *)(PTR_PTR_1001a420 + 8));
    }
    *(LPVOID *)PTR_PTR_1001a420 = DAT_10019aec;
    *(LPVOID *)(PTR_PTR_1001a420 + 4) = DAT_10019af0;
    *(char **)(PTR_PTR_1001a420 + 8) = DAT_10019af4;
    _DAT_10019570 = 1;
    DAT_1001956c = **(undefined1 **)PTR_PTR_1001a420;
    return 0;
  }
  FUN_1000c1a0(DAT_10019aec);
  FUN_1000c1a0(DAT_10019af0);
  FUN_1000c1a0(DAT_10019af4);
  DAT_10019aec = (LPVOID)0x0;
  DAT_10019af0 = (LPVOID)0x0;
  DAT_10019af4 = (char *)0x0;
  uVar4 = FUN_1000f140(2);
  *(undefined4 *)PTR_PTR_1001a420 = uVar4;
  if (*(undefined2 **)PTR_PTR_1001a420 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001a420 = 0x2e;
  uVar4 = FUN_1000f140(2);
  *(undefined4 *)(PTR_PTR_1001a420 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001a420 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001a420 + 4) = 0;
  uVar4 = FUN_1000f140(2);
  *(undefined4 *)(PTR_PTR_1001a420 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001a420 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001a420 + 8) = 0;
  _DAT_10019570 = 1;
  DAT_1001956c = **(undefined1 **)PTR_PTR_1001a420;
  return 0;
}


