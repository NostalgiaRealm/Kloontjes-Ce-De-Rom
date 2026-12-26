
/* ==== FUN_00430070 @ 00430070 ==== 
 * signature: int __stdcall FUN_00430070(byte * param_1, short * param_2)
 * body: 00430070-00430098
 */

int FUN_00430070(byte *param_1,short *param_2)

{
  short sVar1;
  ushort uVar3;
  int iVar2;
  
  sVar1 = *param_2;
  uVar3 = (ushort)((uint)(param_1 + sVar1) >> 0x10);
  if ((*param_1 & 0x40) == 0) {
    iVar2 = (uint)uVar3 << 0x10;
  }
  else {
    *param_2 = sVar1 + 2;
    iVar2 = CONCAT22(uVar3,*(undefined2 *)(param_1 + sVar1));
  }
  return iVar2;
}


