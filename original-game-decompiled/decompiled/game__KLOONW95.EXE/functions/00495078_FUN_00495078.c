
/* ==== FUN_00495078 @ 00495078 ==== 
 * signature: undefined __stdcall FUN_00495078(short * param_1, uint param_2, uint param_3)
 * body: 00495078-004951be
 */

void FUN_00495078(short *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined *local_c;
  short local_8;
  char local_5;
  
  local_8 = FUN_0049502c(*(undefined4 *)param_1);
  if (local_8 < 1) {
    return;
  }
  iVar2 = FUN_0041701e(*(undefined4 *)param_1);
  piVar1 = *(int **)(iVar2 + 0x10);
  if (((*(short *)(DAT_0052e60a + 0x5f0e) == *param_1) &&
      (param_1[1] == *(short *)(DAT_0052e60a + 0x5f10))) &&
     (*(char *)(DAT_0052e60a + 0x5f12) != '\0')) {
    local_5 = '\0';
  }
  else {
    local_5 = '\x01';
  }
  if (local_5 == '\0') goto LAB_00495189;
  if (param_3 == param_2) {
    FUN_0043498e(*(undefined4 *)param_1);
    return;
  }
  if (local_5 == '\0') goto LAB_00495189;
  FUN_0043498e(*(undefined4 *)param_1);
  if (*(char *)(iVar2 + 0xe) == '\x03') {
    iVar3 = 7;
LAB_00495140:
    FUN_004f9ae6(*(undefined4 *)param_1,iVar3,(undefined4 *)(DAT_0052e60a + local_8 * 8 + 0x1b48));
  }
  else if (*(char *)(iVar2 + 0xe) == '\a') {
    iVar3 = 8;
    goto LAB_00495140;
  }
  FUN_004dc5bc(&local_c);
  FUN_004debdf(DAT_0053180e);
  if (DAT_0052e5f3 != '\0') {
    FUN_004de30f((uint *)(iVar2 + 0x1e));
  }
  FUN_00436016(piVar1);
  if (DAT_0052e5f3 != '\0') {
    FUN_00434df9();
  }
  FUN_004debdf(local_c);
LAB_00495189:
  FUN_004360a4(param_2,param_3,piVar1);
  if (local_5 != '\0') {
    *(undefined2 *)(*piVar1 + 0x24) = 0;
    *(undefined2 *)(*piVar1 + 0x38) = 0;
    FUN_00436052(piVar1);
    FUN_004360a4(0,0,piVar1);
  }
  return;
}


