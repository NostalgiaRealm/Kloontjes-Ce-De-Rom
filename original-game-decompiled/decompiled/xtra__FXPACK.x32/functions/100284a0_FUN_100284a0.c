
/* ==== FUN_100284a0 @ 100284a0 ==== 
 * signature: undefined __stdcall FUN_100284a0(int * param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5, int param_6)
 * body: 100284a0-1002895d
 */

/* WARNING: Removing unreachable block (ram,0x100286b1) */
/* WARNING: Removing unreachable block (ram,0x100286c4) */
/* WARNING: Removing unreachable block (ram,0x100286df) */
/* WARNING: Removing unreachable block (ram,0x100286f6) */
/* WARNING: Removing unreachable block (ram,0x10028712) */
/* WARNING: Removing unreachable block (ram,0x10028835) */
/* WARNING: Removing unreachable block (ram,0x10028846) */
/* WARNING: Removing unreachable block (ram,0x10028886) */
/* WARNING: Removing unreachable block (ram,0x10028875) */
/* WARNING: Removing unreachable block (ram,0x1002888a) */
/* WARNING: Removing unreachable block (ram,0x100288e1) */
/* WARNING: Removing unreachable block (ram,0x10028902) */
/* WARNING: Removing unreachable block (ram,0x10028927) */

void FUN_100284a0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  int iStack_5c;
  int aiStack_58 [3];
  int local_4c;
  int local_40;
  undefined4 *local_3c;
  int iStack_10;
  int iStack_c;
  
  aiStack_58[1] = 0;
  local_4c = FUN_1002e400((int)(param_4 + 1));
  local_40 = FUN_1002e3f0((int)(param_4 + 1));
  local_3c = (undefined4 *)*param_2;
  iVar3 = (*(code *)*local_3c)();
  if ((aiStack_58[0] == 0) && (aiStack_58[0] = (**(code **)*param_4)(aiStack_58), iStack_5c == 0)) {
    puVar2 = (undefined4 *)*param_1;
    aiStack_58[2] = (*(code *)*puVar2)(&iStack_5c);
    if ((unaff_EBX == 0) && (((iVar3 != 0 && (iStack_5c != 0)) && (aiStack_58[2] != 0)))) {
      piVar1 = param_1 + 1;
      FUN_1002e3f0((int)(param_1 + 0x10));
      FUN_1002e3d0((int)piVar1);
      FUN_1002e3b0(piVar1);
      (*(code *)puVar2[1])(&stack0xffffffa0);
      FUN_1002e400((int)piVar1);
      (**(code **)(local_4c + 4))(&stack0xffffff9c);
      FUN_1002e400(iStack_c + 4);
      aiStack_58[2] = *(undefined4 *)(*(int *)(iStack_10 + 4) + 0x68);
      iVar3 = FUN_1002e3b0(param_4 + 1);
      local_40 = (int)param_2 + (unaff_retaddr - iVar3);
      FUN_1002e3c0((int)(param_4 + 1));
    }
  }
  return;
}


