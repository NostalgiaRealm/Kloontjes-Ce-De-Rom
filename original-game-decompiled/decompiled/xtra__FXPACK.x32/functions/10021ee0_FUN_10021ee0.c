
/* ==== FUN_10021ee0 @ 10021ee0 ==== 
 * signature: undefined __stdcall FUN_10021ee0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 param_4, int param_5)
 * body: 10021ee0-10022132
 */

void FUN_10021ee0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  int iVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  int iVar7;
  int unaff_retaddr;
  int iStack_2c;
  undefined4 *local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_8;
  int iStack_4;
  
  local_28 = (undefined4 *)0x0;
  FUN_1002e400((int)(param_2 + 1));
  local_8 = FUN_1002e3f0((int)(param_2 + 1));
  iVar1 = (**(code **)*param_3)(&local_28);
  if (iStack_2c == 0) {
    puVar2 = (undefined1 *)(**(code **)*param_1)(&iStack_2c);
    if (unaff_EBX == 0) {
      pbVar3 = (byte *)(**(code **)*param_2)(&stack0xffffffd0);
      if ((((unaff_ESI == 0) && (iVar1 != 0)) && (puVar2 != (undefined1 *)0x0)) &&
         (pbVar3 != (byte *)0x0)) {
        iStack_20 = -1;
        local_28 = (undefined4 *)(unaff_retaddr + 4);
        FUN_1002e3d0((int)local_28);
        iStack_10 = FUN_1002e3e0((int)local_28);
        iStack_24 = FUN_1002e3f0((int)(param_2 + 1));
        iStack_24 = iStack_24 >> 1;
        iVar4 = FUN_1002e400((int)(param_2 + 1));
        iVar1 = local_8;
        iStack_2c = *(int *)(*(int *)(local_8 + 4) + 0x40);
        iStack_1c = iStack_2c - iStack_24 % iStack_2c;
        iStack_24 = *(int *)(*(int *)(local_8 + 4) + 0x44);
        iStack_24 = iStack_24 - (iVar4 >> 1) % iStack_24;
        iVar4 = FUN_1002e3b0(local_28);
        iStack_2c = (iVar4 + iStack_1c) % iStack_2c;
        pvVar5 = (void *)FUN_1002e3c0((int)local_28);
        FUN_10023ad0(iVar1,unaff_retaddr,param_2,(int)param_3,pvVar5);
        if ((int)pvVar5 < iStack_10) {
          do {
            if ((iStack_24 + (int)pvVar5) % *(int *)(*(int *)(iVar1 + 4) + 0x44) == 0) {
              FUN_10023ad0(iVar1,unaff_retaddr,param_2,(int)param_3,pvVar5);
              iStack_20 = -1;
            }
            iVar7 = 0;
            iVar4 = FUN_1002e3b0(local_28);
            iVar4 = iStack_1c + iVar4;
            if (0 < iStack_14) {
              do {
                if (*(int *)(param_5 + 0x1c) < (int)(uint)*pbVar3) {
                  iStack_18 = *(int *)(*(int *)(iVar1 + 4) + 0x40);
                  if (iVar4 / iStack_18 != iStack_20) {
                    puVar6 = (undefined1 *)
                             (((iStack_2c + iVar7) / iStack_18) * 4 +
                             *(int *)(*(int *)(iVar1 + 4) + 0x60));
                    unaff_EDI = (uint)CONCAT12(*puVar6,CONCAT11(puVar6[1],puVar6[2])) << 8;
                    iStack_20 = iVar4 / iStack_18;
                  }
                  puVar2[2] = (char)((uint)unaff_EDI >> 8);
                  puVar2[1] = (char)((uint)unaff_EDI >> 0x10);
                  *puVar2 = (char)((uint)unaff_EDI >> 0x18);
                }
                iVar7 = iVar7 + 1;
                iVar4 = iVar4 + 1;
                puVar2 = puVar2 + *(int *)(iStack_4 + 0x2c);
                pbVar3 = pbVar3 + param_1[0xb];
              } while (iVar7 < iStack_14);
            }
            pvVar5 = (void *)((int)pvVar5 + 1);
            puVar2 = puVar2 + *(int *)(iStack_4 + 0x34);
            pbVar3 = pbVar3 + param_1[0xd];
          } while ((int)pvVar5 < iStack_10);
        }
      }
    }
  }
  return;
}


