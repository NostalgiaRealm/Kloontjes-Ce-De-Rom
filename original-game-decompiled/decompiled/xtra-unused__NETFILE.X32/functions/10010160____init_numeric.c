
/* ==== ___init_numeric @ 10010160 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 10010160-10010375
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
  
  _Lc_type = (uint)DAT_1001b6aa;
  if (DAT_1001b338 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x1001b678,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x1001b67c,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x1001b680,unaff_EDI);
    fix_grouping(DAT_1001b680);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      FUN_10010990(DAT_1001b678);
      FUN_10010990(DAT_1001b67c);
      FUN_10010990(DAT_1001b680);
      DAT_1001b678 = (LPVOID)0x0;
      DAT_1001b67c = (LPVOID)0x0;
      DAT_1001b680 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_1001c2c0 != &DAT_1001c288) {
      FUN_10010990(*(undefined **)PTR_PTR_1001c2c0);
      FUN_10010990(*(LPVOID *)(PTR_PTR_1001c2c0 + 4));
      FUN_10010990(*(LPVOID *)(PTR_PTR_1001c2c0 + 8));
    }
    *(LPVOID *)PTR_PTR_1001c2c0 = DAT_1001b678;
    *(LPVOID *)(PTR_PTR_1001c2c0 + 4) = DAT_1001b67c;
    *(char **)(PTR_PTR_1001c2c0 + 8) = DAT_1001b680;
    _DAT_1001b0f4 = 1;
    DAT_1001b0f0 = **(undefined1 **)PTR_PTR_1001c2c0;
    return 0;
  }
  FUN_10010990(DAT_1001b678);
  FUN_10010990(DAT_1001b67c);
  FUN_10010990(DAT_1001b680);
  DAT_1001b678 = (LPVOID)0x0;
  DAT_1001b67c = (LPVOID)0x0;
  DAT_1001b680 = (char *)0x0;
  uVar4 = FUN_10010a70(2);
  *(undefined4 *)PTR_PTR_1001c2c0 = uVar4;
  if (*(undefined2 **)PTR_PTR_1001c2c0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_1001c2c0 = 0x2e;
  uVar4 = FUN_10010a70(2);
  *(undefined4 *)(PTR_PTR_1001c2c0 + 4) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001c2c0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001c2c0 + 4) = 0;
  uVar4 = FUN_10010a70(2);
  *(undefined4 *)(PTR_PTR_1001c2c0 + 8) = uVar4;
  if (*(undefined1 **)(PTR_PTR_1001c2c0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_1001c2c0 + 8) = 0;
  _DAT_1001b0f4 = 1;
  DAT_1001b0f0 = **(undefined1 **)PTR_PTR_1001c2c0;
  return 0;
}


