
/* ==== FUN_100092b0 @ 100092b0 ==== 
 * signature: undefined __stdcall FUN_100092b0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 100092b0-1000943c
 */

void FUN_100092b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  ushort uVar6;
  int iVar7;
  int unaff_EBX;
  int iVar8;
  int unaff_ESI;
  int unaff_retaddr;
  int iStack_18;
  int local_14;
  int iStack_10;
  undefined4 local_c;
  int iStack_8;
  int iStack_4;
  
  local_14 = 0;
  iVar2 = FUN_1002e400((int)(param_2 + 1));
  local_c = FUN_1002e3f0((int)(param_2 + 1));
  psVar3 = (short *)(**(code **)*param_3)(&local_14);
  if ((((iStack_18 == 0) &&
       (puVar4 = (undefined1 *)(**(code **)*param_1)(&iStack_18), unaff_EBX == 0)) &&
      (pbVar5 = (byte *)(**(code **)*param_2)(&stack0xffffffe4), unaff_ESI == 0)) &&
     (((psVar3 != (short *)0x0 && (puVar4 != (undefined1 *)0x0)) &&
      ((pbVar5 != (byte *)0x0 && (iStack_10 = iVar2, 0 < iVar2)))))) {
    do {
      if (0 < iStack_18) {
        local_14 = iStack_18;
        do {
          if ((int)param_3[7] < (int)(uint)*pbVar5) {
            iVar2 = *(int *)(iStack_8 + 4);
            uVar6 = *psVar3 >> 5;
            uVar1 = CONCAT11((char)*psVar3,(char)uVar6) & 0x1f1f;
            iVar7 = (uint)((byte)(uVar6 >> 5) & 0x1f) + *(int *)(iVar2 + 0x74);
            if (0x1e < iVar7) {
              iVar7 = 0x1f;
            }
            if (iVar7 < 0) {
              iVar7 = 0;
            }
            iVar8 = (uint)(byte)uVar1 + *(int *)(iVar2 + 0x78);
            if (0x1e < iVar8) {
              iVar8 = 0x1f;
            }
            if (iVar8 < 0) {
              iVar8 = 0;
            }
            iVar2 = (uint)(byte)(uVar1 >> 8) + *(int *)(iVar2 + 0x7c);
            if (0x1e < iVar2) {
              iVar2 = 0x1f;
            }
            if (iVar2 < 0) {
              iVar2 = 0;
            }
            puVar4[2] = (char)iVar7;
            puVar4[1] = (char)iVar8;
            *puVar4 = (char)iVar2;
          }
          psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x2c));
          puVar4 = puVar4 + *(int *)(iStack_4 + 0x2c);
          pbVar5 = pbVar5 + param_1[0xb];
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      psVar3 = (short *)((int)psVar3 + *(int *)(unaff_retaddr + 0x34));
      puVar4 = puVar4 + *(int *)(iStack_4 + 0x34);
      pbVar5 = pbVar5 + param_1[0xd];
      iStack_10 = iStack_10 + -1;
    } while (iStack_10 != 0);
  }
  return;
}


