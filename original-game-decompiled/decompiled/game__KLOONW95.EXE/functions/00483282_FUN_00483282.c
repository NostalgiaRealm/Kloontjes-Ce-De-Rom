
/* ==== FUN_00483282 @ 00483282 ==== 
 * signature: short __stdcall FUN_00483282(undefined2 * param_1, undefined2 * param_2, char param_3)
 * body: 00483282-00483346
 */

short FUN_00483282(undefined2 *param_1,undefined2 *param_2,char param_3)

{
  short sVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int local_c;
  int local_8;
  
  sVar1 = (short)DAT_00534982;
  if ((short)DAT_00534982 < 1) {
    uVar2 = 1;
    uVar6 = 0x7fff;
  }
  else {
    piVar3 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar3;
    local_8 = piVar3[1];
    iVar4 = FUN_0048fe8c(&local_c);
    uVar6 = (undefined2)iVar4;
    if (DAT_00534a02 != 0) {
      return DAT_00534a02;
    }
    uVar2 = uVar6;
    if (sVar1 < 2) {
      if (param_3 != '\0') {
        uVar5 = FUN_00494704();
        uVar2 = (undefined2)uVar5;
      }
    }
    else {
      iVar4 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      local_c = *(int *)(iVar4 + 8);
      local_8 = *(undefined4 *)(iVar4 + 0xc);
      iVar4 = FUN_0048fe8c(&local_c);
      uVar6 = (short)iVar4;
    }
  }
  *param_1 = uVar2;
  *param_2 = uVar6;
  return 0;
}


