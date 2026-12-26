
/* ==== FUN_0046b6af @ 0046b6af ==== 
 * signature: undefined4 __stdcall FUN_0046b6af(byte param_1, short param_2)
 * body: 0046b6af-0046b6fc
 */

undefined4 FUN_0046b6af(byte param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0046b107(param_2);
  if (uVar1 == 0) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0046b0d0(param_2);
    uVar4 = 0;
    pvVar3 = GlobalLock(*(HGLOBAL *)(&DAT_00534180 + (short)iVar2 * 4));
    if (pvVar3 != (LPVOID)0x0) {
      uVar4 = *(undefined4 *)((int)pvVar3 + (uint)param_1 * 4);
    }
    GlobalUnlock(*(HGLOBAL *)(&DAT_00534180 + (short)iVar2 * 4));
  }
  return uVar4;
}


