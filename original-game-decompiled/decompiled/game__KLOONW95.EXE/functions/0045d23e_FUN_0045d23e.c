
/* ==== FUN_0045d23e @ 0045d23e ==== 
 * signature: undefined __stdcall FUN_0045d23e(undefined4 * param_1)
 * body: 0045d23e-0045d2b1
 */

void FUN_0045d23e(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = (int *)FUN_00426c6e(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0042275d(piVar1);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00422779(piVar1,iVar2,&local_8,&local_18,&local_14);
      FUN_00426b33((int)param_1,local_8,&local_c,&local_10);
      if ((local_10 == 0) && (local_c != 0x736e6420)) {
        FUN_00422694(piVar1,iVar2);
        FUN_00424ec5((int)param_1,local_8);
      }
    }
  }
  return;
}


