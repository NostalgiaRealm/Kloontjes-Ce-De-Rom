
/* ==== FUN_00446f8c @ 00446f8c ==== 
 * signature: undefined4 __stdcall FUN_00446f8c(int param_1, int param_2)
 * body: 00446f8c-0044700d
 */

undefined4 FUN_00446f8c(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x1020;
  cVar1 = *(char *)(param_1 + 0x5f2b);
  if (cVar1 == '\0') {
    iVar4 = param_1 + 0x90;
  }
  bVar2 = *(byte *)(iVar4 + 5);
  bVar3 = bVar2 & 0x24;
  if ((param_2 < 1) || (0x7fff < param_2)) {
    iVar4 = param_1 + 0x1020;
    if (cVar1 == '\0') {
      iVar4 = param_1 + 0x90;
    }
    *(undefined2 *)(iVar4 + 8) = 0;
    bVar3 = bVar2 & 0x20;
  }
  else {
    iVar4 = param_1 + 0x1020;
    if (cVar1 == '\0') {
      iVar4 = param_1 + 0x90;
    }
    *(short *)(iVar4 + 8) = (short)param_2;
  }
  if (*(char *)(param_1 + 0x5f2b) == '\0') {
    iVar4 = param_1 + 0x90;
  }
  else {
    iVar4 = param_1 + 0x1020;
  }
  *(byte *)(iVar4 + 5) = bVar3;
  return 0;
}


