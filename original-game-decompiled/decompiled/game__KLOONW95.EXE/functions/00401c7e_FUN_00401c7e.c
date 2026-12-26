
/* ==== FUN_00401c7e @ 00401c7e ==== 
 * signature: undefined __stdcall FUN_00401c7e(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 param_5, undefined1 * param_6)
 * body: 00401c7e-00401d34
 */

void FUN_00401c7e(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined1 *param_6)

{
  short sVar1;
  short extraout_var;
  int iVar2;
  int *piVar3;
  
  *param_4 = 0;
  *param_6 = 0;
  if ((*(short *)(param_1 + 0x1c) < 0) && (*(byte *)(param_1 + 0x33) != 1)) {
    if (*(byte *)(param_1 + 0x33) < 0x10) {
      sVar1 = FUN_0041724b(DAT_0052d490,param_2);
      if ((sVar1 == DAT_005317a2) &&
         (FUN_0041724b(DAT_0052d490,param_2), extraout_var == DAT_005317a4)) {
        return;
      }
      *param_3 = *(undefined4 *)(**(int **)(param_1 + 0x18) + 0x2a);
      iVar2 = FUN_0041724b(DAT_0052d490,param_2);
      piVar3 = FUN_004b835e(iVar2,(ushort)*(byte *)(param_1 + 0x33));
      *param_4 = piVar3;
      if (piVar3 != (int *)0x0) {
        *(int **)(**(int **)(param_1 + 0x18) + 0x2a) = piVar3;
      }
    }
    else if (*(short *)(*DAT_00531744 + 4) != 2) {
      *param_6 = 1;
    }
  }
  return;
}


