
/* ==== FUN_0044c07c @ 0044c07c ==== 
 * signature: undefined4 __stdcall FUN_0044c07c(int * param_1, undefined4 * param_2)
 * body: 0044c07c-0044c120
 */

undefined4 FUN_0044c07c(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  uVar4 = 0;
  DAT_005327d8 = 0;
  if (*param_1 != 0) {
    FUN_0044c13f(param_1);
  }
  iVar3 = 1;
  piVar1 = FUN_004fba1e(0x3e,0x2a,1);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    FUN_00444f2f(&local_8);
    if (0 < local_8) {
      do {
        iVar2 = FUN_00444f3e(iVar3,&local_c);
        if (iVar2 == 0) {
          FUN_0044c578((uint *)*param_1,(int *)0x0,local_c,0,(int *)0x0);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 <= local_8);
    }
    uVar4 = 0xffffffff;
    iVar3 = FUN_0044eb11();
    piVar1 = (int *)FUN_00505880(iVar3);
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 0x14))(piVar1,FUN_0044c415,*param_1);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  *param_2 = DAT_005327d8;
  return uVar4;
}


