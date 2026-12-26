
/* ==== FUN_004bd4a1 @ 004bd4a1 ==== 
 * signature: int __stdcall FUN_004bd4a1(int param_1)
 * body: 004bd4a1-004bd4f0
 */

int FUN_004bd4a1(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  
  sVar1 = *(short *)(param_1 + 0x18);
  sVar3 = (ushort)(*(char *)(param_1 + 0x26) == '\0') * 10;
  if (sVar1 == 1) {
    iVar2 = sVar3 + 2;
  }
  else if (sVar1 == 2) {
    iVar2 = sVar3 + 3;
  }
  else if (sVar1 == 3) {
    iVar2 = sVar3 + 4;
  }
  else if (sVar1 == 4) {
    iVar2 = (int)*(char *)(param_1 + 0x28) + (int)sVar3;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


