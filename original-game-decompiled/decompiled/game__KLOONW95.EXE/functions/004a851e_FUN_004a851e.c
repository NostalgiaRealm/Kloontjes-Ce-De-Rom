
/* ==== FUN_004a851e @ 004a851e ==== 
 * signature: HGLOBAL __stdcall FUN_004a851e(ushort param_1, uint param_2)
 * body: 004a851e-004a8598
 */

HGLOBAL FUN_004a851e(ushort param_1,uint param_2)

{
  undefined4 uVar1;
  HGLOBAL hMem;
  int iVar2;
  SIZE_T SVar3;
  int local_8;
  
  local_8 = 0;
  if (((DAT_00529b18 == '\0') || (param_2 < DAT_00529afc)) ||
     (uVar1 = FUN_004a8441(param_2), (char)uVar1 != '\0')) {
    do {
      hMem = GlobalAlloc(param_1 | 0x40,param_2);
      if (hMem != (HGLOBAL)0x0) {
        SVar3 = GlobalSize(hMem);
        DAT_00529af8 = DAT_00529af8 + SVar3;
        DAT_00529b14 = DAT_00529b14 + (short)(SVar3 >> 0x10) + 1;
        return hMem;
      }
      iVar2 = FUN_004a84aa(param_2,&local_8);
    } while (iVar2 != 0);
  }
  return (HGLOBAL)0x0;
}


