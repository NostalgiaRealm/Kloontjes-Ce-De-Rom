
/* ==== FUN_100084d0 @ 100084d0 ==== 
 * signature: undefined __stdcall FUN_100084d0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100084d0-10008649
 */

void FUN_100084d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_retaddr;
  int iStack_18;
  int local_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  
  local_14 = 0;
  iVar1 = FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
  pbVar2 = (byte *)(**(code **)*param_3)(&local_14);
  if ((((iStack_18 == 0) &&
       (puVar3 = (undefined1 *)(**(code **)*param_1)(&iStack_18), unaff_EBX == 0)) &&
      (pbVar4 = (byte *)(**(code **)*param_2)(&stack0xffffffe4), unaff_ESI == 0)) &&
     (((pbVar2 != (byte *)0x0 && (puVar3 != (undefined1 *)0x0)) &&
      ((pbVar4 != (byte *)0x0 && (iStack_10 = iVar1, 0 < iVar1)))))) {
    do {
      if (0 < iStack_18) {
        local_14 = iStack_18;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar4) {
            iVar1 = *(int *)(iStack_8 + 4);
            iVar5 = (uint)pbVar2[2] + *(int *)(iVar1 + 0x74);
            if (0xfe < iVar5) {
              iVar5 = 0xff;
            }
            if (iVar5 < 0) {
              iVar5 = 0;
            }
            iVar6 = (uint)pbVar2[1] + *(int *)(iVar1 + 0x78);
            if (0xfe < iVar6) {
              iVar6 = 0xff;
            }
            if (iVar6 < 0) {
              iVar6 = 0;
            }
            iVar1 = (uint)*pbVar2 + *(int *)(iVar1 + 0x7c);
            if (0xfe < iVar1) {
              iVar1 = 0xff;
            }
            if (iVar1 < 0) {
              iVar1 = 0;
            }
            puVar3[2] = (char)iVar5;
            puVar3[1] = (char)iVar6;
            *puVar3 = (char)iVar1;
          }
          pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x2c);
          puVar3 = puVar3 + *(int *)(iStack_4 + 0x2c);
          pbVar4 = pbVar4 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      pbVar2 = pbVar2 + *(int *)(unaff_retaddr + 0x34);
      puVar3 = puVar3 + *(int *)(iStack_4 + 0x34);
      pbVar4 = pbVar4 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


