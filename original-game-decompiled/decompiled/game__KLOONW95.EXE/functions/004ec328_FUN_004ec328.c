
/* ==== FUN_004ec328 @ 004ec328 ==== 
 * signature: int * __stdcall FUN_004ec328(int param_1)
 * body: 004ec328-004ec379
 */

int * FUN_004ec328(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  
  iVar1 = param_1 * 0x10;
  if (8000 < iVar1) {
    iVar1 = 8000;
  }
  puVar2 = (uint *)FUN_004fbc46(0x14,iVar1);
  if (puVar2 == (uint *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_004fba1e(0x24,8,(int)(short)param_1);
    if (piVar3 == (int *)0x0) {
      FUN_00502f5f(puVar2);
      piVar3 = (int *)0x0;
    }
    else {
      iVar1 = *piVar3;
      *(uint **)(iVar1 + 0x14) = puVar2;
      *(code **)(iVar1 + 0x18) = FUN_004ec2dc;
    }
  }
  return piVar3;
}


