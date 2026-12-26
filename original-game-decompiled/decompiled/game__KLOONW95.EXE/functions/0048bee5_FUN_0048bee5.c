
/* ==== FUN_0048bee5 @ 0048bee5 ==== 
 * signature: uint __stdcall FUN_0048bee5(short * param_1, undefined * param_2, short param_3)
 * body: 0048bee5-0048bf8b
 */

uint FUN_0048bee5(short *param_1,undefined *param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar5 = (int)(short)DAT_00534982;
  if (iVar5 < 2) {
    *param_1 = 0;
  }
  else {
    iVar2 = *DAT_00534972 + iVar5 * -8 + DAT_0053497a;
    local_c = *(int *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    sVar1 = FUN_0047d132(&local_c);
    *param_1 = sVar1;
    if (DAT_00534a02 != 0) {
      return CONCAT22(extraout_var,sVar1) & 0xffffff00;
    }
  }
  if (iVar5 < 1) {
    uVar3 = FUN_004816f0(0x19);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    piVar4 = (int *)(*DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a);
    local_c = *piVar4;
    local_8 = piVar4[1];
    uVar3 = FUN_004900ce(&local_c,param_2,param_1,param_3);
  }
  return uVar3;
}


