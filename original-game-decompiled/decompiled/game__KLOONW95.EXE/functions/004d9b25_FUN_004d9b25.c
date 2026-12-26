
/* ==== FUN_004d9b25 @ 004d9b25 ==== 
 * signature: undefined __stdcall FUN_004d9b25(undefined4 * param_1, int * param_2, byte param_3)
 * body: 004d9b25-004d9baf
 */

void FUN_004d9b25(undefined4 *param_1,int *param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  if (*(short *)(DAT_005365d0 + 6) < 0) {
    if (param_3 < 2) {
      uVar2 = *(undefined4 *)(DAT_005365d0 + 0x3a);
    }
    else if (param_3 == 2) {
      uVar2 = *(undefined4 *)(DAT_005365d0 + 0x20);
    }
    else if (param_3 == 4) {
      uVar2 = *(undefined4 *)(DAT_005365d0 + 0x3e);
    }
  }
  else if (param_3 < 2) {
    iVar1 = DAT_005365d0 + 0x3a;
  }
  else if (param_3 == 2) {
    iVar1 = DAT_005365d0 + 0x20;
  }
  else if (param_3 == 4) {
    iVar1 = DAT_005365d0 + 0x28;
  }
  *param_1 = uVar2;
  *param_2 = iVar1;
  return;
}


