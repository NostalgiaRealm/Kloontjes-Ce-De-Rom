
/* ==== FUN_10024d16 @ 10024d16 ==== 
 * signature: undefined4 __thiscall FUN_10024d16(void * this, HWND param_1, undefined4 param_2)
 * body: 10024d16-10024dda
 */

undefined4 __thiscall FUN_10024d16(void *this,HWND param_1,undefined4 param_2)

{
  int iVar1;
  short sVar2;
  BOOL BVar3;
  CHAR local_108 [260];
  
  iVar1 = DAT_1002ae40;
  BVar3 = IsWindowEnabled(*(HWND *)((int)this + 0x1c));
  if (BVar3 != 0) {
    if (((((ATOM)param_2 != 0) && (sVar2 = (short)((uint)param_2 >> 0x10), sVar2 != 0)) &&
        (*(ATOM *)(iVar1 + 0xbc) == (ATOM)param_2)) && (*(short *)(iVar1 + 0xbe) == sVar2)) {
      GlobalGetAtomNameA(*(ATOM *)(iVar1 + 0xbc),local_108,0x103);
      GlobalAddAtomA(local_108);
      GlobalGetAtomNameA(*(ATOM *)(iVar1 + 0xbe),local_108,0x103);
      GlobalAddAtomA(local_108);
      SendMessageA(param_1,0x3e4,*(WPARAM *)((int)this + 0x1c),*(LPARAM *)(iVar1 + 0xbc));
    }
  }
  return 0;
}


