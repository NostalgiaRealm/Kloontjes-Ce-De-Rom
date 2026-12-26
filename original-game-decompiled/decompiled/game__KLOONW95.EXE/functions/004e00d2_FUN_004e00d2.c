
/* ==== FUN_004e00d2 @ 004e00d2 ==== 
 * signature: undefined4 __stdcall FUN_004e00d2(int * param_1, int param_2)
 * body: 004e00d2-004e0151
 */

undefined4 FUN_004e00d2(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    *DAT_00537374 = 0xff40;
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)(param_2 + 8);
    if (*piVar3 != 0) {
      if (DAT_00535844 == *piVar3) {
        DAT_00535844 = 0;
      }
      iVar1 = *param_1;
      if ((iVar1 == 0x43555253) || (iVar1 == 0x63727372)) {
        FUN_0040fe51(0,(uint)(iVar1 == 0x63727372),*(int *)*piVar3,1,0);
      }
      FUN_004a815a(*piVar3);
      FUN_004a7e3a((uint *)*piVar3);
      *piVar3 = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}


