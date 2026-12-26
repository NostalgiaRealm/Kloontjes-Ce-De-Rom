
/* ==== FUN_004dfc64 @ 004dfc64 ==== 
 * signature: int __stdcall FUN_004dfc64(int param_1, short * param_2)
 * body: 004dfc64-004dfcd7
 */

int FUN_004dfc64(int param_1,short *param_2)

{
  int *piVar1;
  LPVOID pvVar2;
  uint uVar3;
  
  piVar1 = (int *)(param_2 + 4);
  if (((int *)*piVar1 != (int *)0x0) && (*(int *)*piVar1 == 0)) {
    uVar3 = FUN_004dfbf3((int)param_2);
    if (uVar3 == 0) {
      return 0;
    }
    FUN_004a7e79((undefined4 *)*piVar1,uVar3);
    pvVar2 = *(LPVOID *)*piVar1;
    if (pvVar2 == (LPVOID)0x0) {
      FUN_004a7e3a((uint *)*piVar1);
      *piVar1 = 0;
    }
    else {
      FUN_00466b87(*(short *)(DAT_0052ae78 + 0x8a),pvVar2,uVar3);
      FUN_0041068c(1,param_1,*param_2,uVar3,*(ushort **)*piVar1);
    }
  }
  return *piVar1;
}


