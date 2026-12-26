
/* ==== FUN_15d0_f76c @ 15d0:f76c ==== 
 * signature: int * __stdcall16far FUN_15d0_f76c(int param_1)
 * body: 15d0:f76c-15d0:f7d9
 */

int * __stdcall16far FUN_15d0_f76c(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int in_DX;
  int *piVar4;
  int iVar5;
  undefined4 local_c;
  
  uVar2 = DAT_1628_1c5c;
  piVar4 = (int *)(param_1 * 2 + 0x322);
  if (*piVar4 < 1) {
    iVar5 = param_1 * 4;
    local_c = (long *)CONCAT22(DAT_1628_1c5c,(long *)(iVar5 + -0x7810));
    if (*(long *)(iVar5 + -0x7810) == 0) {
      piVar3 = FUN_15d0_f82c();
      *(int **)local_c = piVar3;
      *(int *)(iVar5 + -0x780e) = in_DX;
    }
    piVar3 = *(int **)local_c;
    in_DX = *(int *)(iVar5 + -0x780e);
  }
  else {
    piVar3 = FUN_15d0_f82c();
  }
  if (in_DX != 0 || piVar3 != (int *)0x0) {
    piVar1 = piVar4;
    *piVar1 = *piVar1 + 1;
  }
  return (int *)CONCAT22(in_DX,piVar3);
}


