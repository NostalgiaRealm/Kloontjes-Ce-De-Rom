
/* ==== FUN_00460851 @ 00460851 ==== 
 * signature: undefined4 __stdcall FUN_00460851(int param_1)
 * body: 00460851-0046088b
 */

uint FUN_00460851(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_00426cc7(param_1);
  uVar2 = FUN_004df8d9(iVar1);
  if ((char)uVar2 == '\0') {
    DAT_0052e600 = 0xffc3;
  }
  else {
    uVar3 = FUN_00427522(param_1);
    uVar2 = CONCAT31((int3)(uVar3 >> 8),1);
    if ((char)uVar3 == '\0') {
      return uVar2;
    }
    DAT_0052e600 = 0x1f;
  }
  return uVar2 & 0xffffff00;
}


