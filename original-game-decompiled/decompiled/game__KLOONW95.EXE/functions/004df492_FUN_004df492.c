
/* ==== FUN_004df492 @ 004df492 ==== 
 * signature: undefined __stdcall FUN_004df492(int * param_1, undefined4 * param_2)
 * body: 004df492-004df52a
 */

void FUN_004df492(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined *puVar5;
  int *piVar6;
  
  *param_2 = 0;
  piVar3 = (int *)&DAT_00524238;
  if ((short)param_1[1] != 4) {
    piVar3 = (int *)&DAT_00524228;
  }
  piVar1 = (int *)FUN_0050382e(0x128,3);
  if (piVar1 == (int *)0x0) {
    uVar4 = 0xffffff94;
  }
  else {
    piVar1[0x47] = 0;
    piVar1[0x48] = -1;
    puVar5 = &DAT_00524218;
    piVar6 = piVar1 + 0x46;
    piVar2 = (int *)FUN_0044eb11();
    uVar4 = FUN_00505750(piVar2,piVar3,puVar5,piVar6);
    if (uVar4 == 0) {
      FUN_004df888(piVar1,param_1);
    }
    else {
      piVar1[0x46] = 0;
      FUN_00503856((uint)piVar1);
      piVar1 = (int *)0x0;
    }
  }
  if (uVar4 == 0) {
    *param_2 = piVar1;
  }
  FUN_004df10c(uVar4);
  return;
}


