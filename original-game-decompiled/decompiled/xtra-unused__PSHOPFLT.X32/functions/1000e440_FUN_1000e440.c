
/* ==== FUN_1000e440 @ 1000e440 ==== 
 * signature: undefined __cdecl FUN_1000e440(int param_1)
 * body: 1000e440-1000e55a
 */

void __cdecl FUN_1000e440(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x40);
  sVar1 = *(short *)(param_1 + 8);
  sVar2 = *(short *)(param_1 + 0x12);
  if ((*(short *)(iVar3 + 0x80) == 4) &&
     ((sVar1 < 3 || ((sVar1 == 3 && (*(short *)(param_1 + 10) < 1)))))) {
    FUN_10009fc0(0x800455f0,0);
  }
  if ((sVar1 < 4) && ((*(short *)(iVar3 + 0x80) == 5 || (*(short *)(iVar3 + 0x80) == 6)))) {
    FUN_10009fc0(0x800455f0,0);
  }
  if ((sVar2 != 0) && (((int)sVar2 & 1 << (*(byte *)(iVar3 + 0x80) & 0x1f)) == 0)) {
    FUN_10009fc0(0x800455f0,0);
  }
  if (*(short *)(iVar3 + 0x80) == 0) {
    FUN_10009fc0(0x800455f0,0);
  }
  return;
}


