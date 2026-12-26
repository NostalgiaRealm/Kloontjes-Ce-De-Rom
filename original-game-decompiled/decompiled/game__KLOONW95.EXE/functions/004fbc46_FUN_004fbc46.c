
/* ==== FUN_004fbc46 @ 004fbc46 ==== 
 * signature: undefined __stdcall FUN_004fbc46(short param_1, int param_2)
 * body: 004fbc46-004fbc7c
 */

void FUN_004fbc46(short param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  
  sVar2 = param_1 + -2;
  uVar3 = param_2 + sVar2;
  piVar1 = (int *)FUN_00502f4f(uVar3,3);
  if (piVar1 != (int *)0x0) {
    *(int *)(*piVar1 + 8) = (int)sVar2;
    *(uint *)(*piVar1 + 0xc) = uVar3;
    *(short *)(*piVar1 + 0x10) = sVar2;
  }
  return;
}


