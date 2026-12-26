
/* ==== FUN_1168_08fa @ 1168:08fa ==== 
 * signature: undefined2 __stdcall16far FUN_1168_08fa(int param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1168:08fa-1168:098f
 */

undefined2 __stdcall16far FUN_1168_08fa(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int local_8;
  int iStack_6;
  undefined2 local_4;
  
  local_4 = 0;
  piVar1 = (int *)*param_2;
  iStack_6 = ((int *)piVar1)[1];
  iVar2 = *piVar1 + param_1 * 0x18;
  local_8 = iVar2 + -4;
  if (iStack_6 == 0 && local_8 == 0) {
    local_4 = 0xffff;
  }
  else if (*(char *)(iVar2 + 0x11) != '\0') {
    iVar2 = *(int *)(iVar2 + 8) * 0x168 + *DAT_1628_0bea + -0x154;
    if (((int *)DAT_1628_0bea)[1] != 0 || iVar2 != 0) {
      FUN_10c0_0494(iVar2,((int *)DAT_1628_0bea)[1]);
      iStack_6 = (int)((ulong)*(undefined4 *)*param_2 >> 0x10);
      local_8 = (int)*(undefined4 *)*param_2 + param_1 * 0x18 + -4;
    }
    *(undefined1 *)(local_8 + 0x15) = 0;
  }
  return local_4;
}


