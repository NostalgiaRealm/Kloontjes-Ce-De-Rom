
/* ==== FUN_10013920 @ 10013920 ==== 
 * signature: undefined4 __cdecl FUN_10013920(undefined4 * param_1)
 * body: 10013920-100139b6
 */

undefined4 __cdecl FUN_10013920(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x61];
  iVar2 = (*(code *)piVar1[0xb])(param_1);
  if ((iVar2 != 0) && (iVar2 = FUN_100137b0(param_1), iVar2 != 0)) {
    if (*piVar1 == 2) {
      if (*(short *)(param_1 + 0x10) == 8) {
        piVar1[3] = (int)FUN_10013cd0;
      }
      else if (*(short *)(param_1 + 0x10) == 0x10) {
        piVar1[3] = (int)FUN_10013e40;
      }
      piVar1[4] = param_1[0x57];
      param_1[0x57] = FUN_10013ee0;
      piVar1[5] = param_1[0x59];
      param_1[0x59] = FUN_10013f20;
      piVar1[6] = param_1[0x5b];
      param_1[0x5b] = FUN_10013f20;
    }
    return 1;
  }
  return 0;
}


