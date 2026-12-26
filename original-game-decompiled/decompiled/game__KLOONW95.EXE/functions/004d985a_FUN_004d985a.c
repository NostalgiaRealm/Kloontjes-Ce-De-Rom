
/* ==== FUN_004d985a @ 004d985a ==== 
 * signature: undefined __stdcall FUN_004d985a(undefined4 * param_1, short * param_2, uint * param_3, uint * param_4, uint param_5, uint * param_6)
 * body: 004d985a-004d9a8e
 */

void FUN_004d985a(undefined4 *param_1,short *param_2,uint *param_3,uint *param_4,uint param_5,
                 uint *param_6)

{
  short *psVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint *puVar9;
  
  uVar7 = 0;
  puVar8 = (ushort *)0x0;
  puVar9 = (uint *)0x0;
  if (param_3 != (uint *)0x0) {
    if ((param_1 == (undefined4 *)0x0) || (psVar1 = (short *)*param_1, psVar1 == (short *)0x0)) {
      if (param_2 != (short *)0x0) goto LAB_004d992b;
    }
    else {
      if (*psVar1 == 1) {
        piVar2 = *(int **)(psVar1 + 1);
        if ((piVar2 == (int *)0x0) || ((undefined4 *)*piVar2 == (undefined4 *)0x0))
        goto LAB_004d9a65;
        DAT_00536650 = *(undefined4 *)*piVar2;
        DAT_00536654 = *(ushort *)(*piVar2 + 4) & 0x3fff;
        DAT_00536656 = *(undefined2 *)(*piVar2 + 0x1e);
        DAT_00536658 = *(undefined2 *)(*piVar2 + 0x20);
        DAT_0053665a = *(undefined2 *)(*piVar2 + 0x22);
        DAT_0053665c = *(undefined2 *)(*piVar2 + 0x24);
        DAT_0053665e = *(undefined4 *)(*piVar2 + 0x2a);
        DAT_00536662 = *(short *)(*piVar2 + 0xc) - *(short *)(*piVar2 + 8);
        DAT_00536664 = *(short *)(*piVar2 + 10) - *(short *)(*piVar2 + 6);
      }
      else {
        param_2 = psVar1 + 10;
LAB_004d992b:
        FUN_004d980a(param_2);
      }
      puVar9 = thunk_FUN_00428f0f();
      uVar7 = *(undefined4 *)(*puVar9 + 0x2a);
      if (puVar9 != (uint *)0x0) {
        puVar8 = FUN_004a7cfb(1);
        if (puVar8 == (ushort *)0x0) goto LAB_004d9a6f;
        *(ushort **)*puVar9 = puVar8;
        uVar3 = *puVar9;
        uVar4 = param_4[1];
        *(uint *)(uVar3 + 6) = *param_4;
        *(uint *)(uVar3 + 10) = uVar4;
        *(short *)(*puVar9 + 8) = (*(short *)(*puVar9 + 8) / DAT_00536662) * DAT_00536662;
        *(short *)(*puVar9 + 6) = (*(short *)(*puVar9 + 6) / DAT_00536664) * DAT_00536664;
        uVar5 = *(ushort *)(DAT_0052adb4 + 0x1a) & 7;
        uVar6 = *(ushort *)(DAT_0052adb4 + 0x1c) & 7;
        if (uVar5 != 0) {
          *(short *)(*puVar9 + 8) = *(short *)(*puVar9 + 8) + (uVar5 - 8);
        }
        if (uVar6 != 0) {
          *(short *)(*puVar9 + 6) = *(short *)(*puVar9 + 6) + (uVar6 - 8);
        }
        uVar5 = FUN_004dc388((ushort *)(*puVar9 + 6));
        if ((char)uVar5 == '\0') {
          *(undefined2 *)(*puVar9 + 0x1e) = DAT_00536656;
          *(undefined2 *)(*puVar9 + 0x20) = DAT_00536658;
          *(undefined2 *)(*puVar9 + 0x22) = DAT_0053665a;
          *(undefined2 *)(*puVar9 + 0x24) = DAT_0053665c;
          uVar3 = *puVar9;
          FUN_004c9976(*(short *)(uVar3 + 0x20),*(short *)(uVar3 + 0xc) - *(short *)(uVar3 + 8),
                       (ushort *)(uVar3 + 4));
          *(ushort *)(*puVar9 + 4) = *(ushort *)(*puVar9 + 4) | 0x8000;
          *(undefined4 *)(*puVar9 + 0x2a) = DAT_0053665e;
          DAT_0052ad60 = 1;
          FUN_004c4530((uint *)*puVar9,param_3,param_4,param_4,param_5,param_6);
        }
      }
    }
  }
LAB_004d9a65:
  if (puVar8 != (ushort *)0x0) {
    FUN_004a7e1b((uint)puVar8);
  }
LAB_004d9a6f:
  if (puVar9 != (uint *)0x0) {
    *(undefined4 *)(*puVar9 + 0x2a) = uVar7;
    FUN_0042a1da(puVar9);
  }
  DAT_0052ad60 = 0;
  return;
}


