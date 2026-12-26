
/* ==== FUN_0043c10a @ 0043c10a ==== 
 * signature: undefined4 __stdcall FUN_0043c10a(int * param_1)
 * body: 0043c10a-0043c16b
 */

undefined4 FUN_0043c10a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (DAT_00527a6c != 0) {
    FUN_0043bf9a(&DAT_00527a6c,(uint *)&DAT_00527a70);
    piVar3 = DAT_00527a70;
    for (iVar1 = 7; piVar3 = piVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *piVar3;
      param_1 = param_1 + 1;
    }
    iVar1 = *DAT_00527a70;
    FUN_0043c00f(&DAT_00527a6c,(int *)&DAT_00527a70);
    if (iVar1 == 0) {
      DAT_00527a74 = 0;
    }
    uVar2 = 1;
    DAT_00527a6c = iVar1;
  }
  return uVar2;
}


