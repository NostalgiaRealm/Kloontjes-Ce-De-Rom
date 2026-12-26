
/* ==== FUN_0048ccf4 @ 0048ccf4 ==== 
 * signature: undefined __stdcall FUN_0048ccf4(uint * param_1)
 * body: 0048ccf4-0048cd5f
 */

void FUN_0048ccf4(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*param_1 + 4);
  if (((-1 < DAT_00534a52) &&
      (piVar1 = (int *)(DAT_00534a52 * 0xc + 0x18 + *DAT_00534992), *piVar1 == 6)) &&
     ((uint *)piVar1[1] == param_1)) {
    iVar2 = *piVar1;
    puVar3 = (uint *)piVar1[1];
    iVar4 = iVar4 + -1;
    *piVar1 = 4;
    piVar1[1] = 0;
    FUN_004825f0(iVar2,puVar3);
  }
  if (1 < iVar4) {
    FUN_0048cc5c(6,param_1);
  }
  return;
}


