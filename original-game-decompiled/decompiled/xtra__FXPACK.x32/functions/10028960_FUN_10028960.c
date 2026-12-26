
/* ==== FUN_10028960 @ 10028960 ==== 
 * signature: undefined __stdcall FUN_10028960(int * param_1, undefined4 * param_2, undefined4 * param_3, void * param_4, int param_5, int param_6)
 * body: 10028960-10028cec
 */

/* WARNING: Removing unreachable block (ram,0x10028b81) */
/* WARNING: Removing unreachable block (ram,0x10028b98) */
/* WARNING: Removing unreachable block (ram,0x10028baa) */
/* WARNING: Removing unreachable block (ram,0x10028bfa) */
/* WARNING: Removing unreachable block (ram,0x10028c06) */
/* WARNING: Removing unreachable block (ram,0x10028c29) */
/* WARNING: Removing unreachable block (ram,0x10028c33) */
/* WARNING: Removing unreachable block (ram,0x10028c8a) */
/* WARNING: Removing unreachable block (ram,0x10028ca7) */

void FUN_10028960(int *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_retaddr;
  int iStack_40;
  int aiStack_3c [3];
  int local_30;
  undefined4 *local_2c;
  undefined4 uStack_24;
  int iStack_18;
  int iStack_10;
  int iStack_c;
  int iStack_4;
  
  aiStack_3c[1] = 0;
  aiStack_3c[2] = FUN_1002e400((int)param_4 + 4);
  local_30 = FUN_1002e3f0((int)param_4 + 4);
  local_2c = (undefined4 *)*param_2;
  uStack_24 = (*(code *)*local_2c)();
  if ((((aiStack_3c[0] == 0) && (iVar1 = (**(code **)*param_3)(aiStack_3c), iStack_40 == 0)) &&
      (iVar2 = (**(code **)*param_1)(&iStack_40), unaff_EBX == 0)) &&
     (((local_2c != (undefined4 *)0x0 && (iVar1 != 0)) && (iVar2 != 0)))) {
    FUN_1002e3f0((int)(param_1 + 0x10));
    FUN_1002e3d0((int)(param_1 + 1));
    FUN_1002e3b0(param_1 + 1);
    (**(code **)(*param_1 + 4))(&stack0xffffffbc);
    FUN_1002e400((int)(param_1 + 1));
    (**(code **)(aiStack_3c[0] + 4))(&stack0xffffffb8);
    FUN_1002e400(iStack_c + 4);
    aiStack_3c[2] = *(undefined4 *)(*(int *)(iStack_10 + 4) + 0x68);
    iVar1 = FUN_1002e3b0((undefined4 *)(iStack_4 + 4));
    local_30 = (int)param_2 + (unaff_retaddr - iVar1);
    FUN_1002e3c0(iStack_4 + 4);
    iStack_18 = unaff_ESI;
    if (0 < unaff_ESI) {
      do {
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
  }
  return;
}


