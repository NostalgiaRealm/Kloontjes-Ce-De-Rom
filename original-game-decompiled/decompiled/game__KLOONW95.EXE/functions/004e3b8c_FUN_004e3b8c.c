
/* ==== FUN_004e3b8c @ 004e3b8c ==== 
 * signature: undefined __stdcall FUN_004e3b8c(int * param_1, int * param_2)
 * body: 004e3b8c-004e3bef
 */

void FUN_004e3b8c(int *param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x5f36);
  if ((iVar3 == 0) || (*param_2 < iVar3)) {
    *(int *)(iVar2 + 0x5f36) = *param_2;
  }
  if (*(int *)(iVar2 + 0x5f3a) < *param_2) {
    *(int *)(iVar2 + 0x5f3a) = *param_2;
  }
  uVar4 = param_2[1];
  if ((int)uVar4 < 0x80) {
    puVar1 = (uint *)(((int)(uVar4 & 0xffffffe7) >> 3) + 0x5f3e + iVar2);
    *puVar1 = *puVar1 | 1 << ((byte)uVar4 & 0x1f);
  }
  if (*(int *)(iVar2 + 0x5f62) == 1) {
    FUN_004e643d(iVar2);
  }
  return;
}


