
/* ==== FUN_10013860 @ 10013860 ==== 
 * signature: undefined4 __cdecl FUN_10013860(undefined4 * param_1)
 * body: 10013860-1001391e
 */

undefined4 __cdecl FUN_10013860(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x61];
  iVar2 = (*(code *)piVar1[10])(param_1);
  if ((iVar2 != 0) && (iVar2 = FUN_100137b0(param_1), iVar2 != 0)) {
    if (*piVar1 == 2) {
      if (*(short *)(param_1 + 0x10) == 8) {
        piVar1[3] = (int)FUN_100139c0;
      }
      else if (*(short *)(param_1 + 0x10) == 0x10) {
        piVar1[3] = (int)FUN_10013b80;
      }
      piVar1[4] = param_1[0x56];
      param_1[0x56] = FUN_10013c20;
      piVar1[5] = param_1[0x58];
      param_1[0x58] = FUN_10013c70;
      piVar1[6] = param_1[0x5a];
      param_1[0x5a] = FUN_10013c70;
      if (((*(byte *)(param_1 + 3) & 0x80) != 0) && ((code *)piVar1[3] == FUN_10013b80)) {
        piVar1[3] = (int)FUN_10013ae0;
        param_1[0x72] = FUN_10008a20;
      }
    }
    return 1;
  }
  return 0;
}


