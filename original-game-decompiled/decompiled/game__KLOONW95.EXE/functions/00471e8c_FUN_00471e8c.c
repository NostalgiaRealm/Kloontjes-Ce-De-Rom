
/* ==== FUN_00471e8c @ 00471e8c ==== 
 * signature: int __stdcall FUN_00471e8c(uint * param_1, byte * param_2)
 * body: 00471e8c-00471f23
 */

int FUN_00471e8c(uint *param_1,byte *param_2)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint _Size;
  
  if (*param_2 == 0xff) {
    sVar2 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar2 = (size_t)*param_2;
  }
  _Size = sVar2 + 2 & 0xfffe;
  piVar4 = (int *)*param_1;
  iVar1 = piVar4[1];
  if (iVar1 < (int)(*piVar4 + _Size)) {
    iVar5 = (iVar1 >> 1) + iVar1;
    puVar3 = FUN_0050386e(param_1,(iVar1 >> 1) + 0xd + iVar1);
    if (puVar3 == (uint *)0x0) {
      iVar5 = *(int *)(*param_1 + 4) + _Size;
      puVar3 = FUN_0050386e(param_1,iVar5 + 0xd);
      if (puVar3 == (uint *)0x0) {
        return -1;
      }
    }
    piVar4 = (int *)*param_1;
    piVar4[1] = iVar5;
  }
  FID_conflict__memcpy((void *)((int)piVar4 + *piVar4 + 0xc),param_2,_Size);
  iVar1 = *piVar4;
  *piVar4 = _Size + iVar1;
  return iVar1;
}


