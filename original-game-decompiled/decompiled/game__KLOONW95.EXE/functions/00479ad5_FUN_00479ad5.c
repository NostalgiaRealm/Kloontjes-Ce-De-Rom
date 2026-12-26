
/* ==== FUN_00479ad5 @ 00479ad5 ==== 
 * signature: undefined __stdcall FUN_00479ad5(int * param_1)
 * body: 00479ad5-00479bab
 */

void FUN_00479ad5(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined8 uVar7;
  byte local_10;
  ushort local_6;
  
  if (param_1 != (int *)0x0) {
    if ((short)DAT_00534982 < 3) {
      FUN_004816f0(0x19);
    }
    else {
      puVar1 = (undefined4 *)(*DAT_00534972 + (short)DAT_00534982 * -8 + 0x10 + DAT_0053497a);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      *puVar1 = 2;
      iVar5 = *DAT_00534972 + (short)DAT_00534982 * -8 + DAT_0053497a;
      uVar7 = FUN_00479a8c(*(int *)(iVar5 + 8),*(int *)(iVar5 + 0xc));
      if (DAT_00534a02 == 0) {
        puVar6 = FUN_004722e5(*(uint **)(*param_1 + 8),(ushort)((ulonglong)uVar7 >> 0x20),'\x01',
                              &local_6);
        if (puVar6 == (ushort *)0x0) {
          FUN_004816f0(0x35);
        }
        else {
          iVar5 = *(int *)puVar6;
          puVar4 = *(uint **)(puVar6 + 2);
          *(undefined4 *)puVar6 = uVar2;
          *(undefined4 *)(puVar6 + 2) = uVar3;
          local_10 = (byte)iVar5;
          if ((1 << (local_10 & 0x1f) & 0x262U) != 0) {
            FUN_004825f0(iVar5,puVar4);
          }
        }
      }
    }
  }
  return;
}


