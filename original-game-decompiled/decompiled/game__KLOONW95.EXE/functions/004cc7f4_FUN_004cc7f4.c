
/* ==== FUN_004cc7f4 @ 004cc7f4 ==== 
 * signature: undefined __stdcall FUN_004cc7f4(int * param_1, int * param_2, int param_3)
 * body: 004cc7f4-004ccc09
 */

void FUN_004cc7f4(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int local_8;
  
  if ((*(byte *)((int)param_1 + 0x32) & 0x20) == 0) {
    DAT_00535498 = *(ushort *)(param_1 + 8);
    DAT_0053677a = *(ushort *)(param_1 + 1) & 0x3fff;
    DAT_00536790 = DAT_0053677a;
    if (DAT_0052ad60 == 0) {
      sVar5 = FUN_004cc5ed(DAT_005354ba,DAT_00535498);
      DAT_00536788 = (int)sVar5 + (int)DAT_005354b8 * (uint)DAT_0053677a + *param_1;
    }
    else {
      DAT_005354dc = DAT_005354b8 % DAT_00536664;
      DAT_005354b4 = FUN_004cc5ed((short)DAT_005354ba % DAT_00536662,DAT_00535498);
      DAT_00536788 = (int)DAT_00536654 * (int)DAT_005354dc + DAT_00536650;
    }
    DAT_005354c0 = 0;
  }
  else {
    FUN_004c71ba((int)param_1,&local_8,&DAT_00536788);
    DAT_00535498 = *(ushort *)(local_8 + 0xe);
    uVar6 = FUN_004cc698((ushort)*(undefined4 *)(local_8 + 4),DAT_00535498);
    DAT_0053677a = (ushort)uVar6;
    DAT_00536790 = -DAT_0053677a;
    iVar1 = *(int *)(local_8 + 8);
    iVar7 = (int)DAT_005354b8;
    sVar5 = FUN_004cc5ed(DAT_005354ba,DAT_00535498);
    DAT_00536788 = DAT_00536788 + ((iVar1 - iVar7) + -1) * (uVar6 & 0xffff) + (int)sVar5;
    DAT_005354c0 = (uint)((*(ushort *)((int)param_1 + 0x32) & 0x100) != 0);
  }
  uVar6 = FUN_004cc57f(DAT_005354ba,DAT_00535498);
  DAT_00536770 = (byte)uVar6;
  DAT_00536784 = FUN_004cc650(DAT_005354ba,DAT_005354be,DAT_00535498);
  DAT_00536798 = '\0';
  bVar3 = 1;
  bVar4 = DAT_00536770 & 1;
  while (bVar4 == 0) {
    bVar3 = bVar3 * '\x02';
    DAT_00536798 = DAT_00536798 + '\x01';
    bVar4 = DAT_00536770 & bVar3;
  }
  if ((*(byte *)((int)param_2 + 0x32) & 0x20) == 0) {
    DAT_005354a8 = *(ushort *)(param_2 + 8);
    DAT_00536778 = *(ushort *)(param_2 + 1) & 0x3fff;
    DAT_0053679a = DAT_00536778;
    sVar5 = FUN_004cc5ed(DAT_005354a2,DAT_005354a8);
    DAT_00536774 = (int)sVar5 + (int)DAT_005354a0 * (uint)DAT_0053679a + *param_2;
    DAT_005354d4 = 1;
  }
  else {
    FUN_004c71ba((int)param_2,&local_8,&DAT_00536774);
    DAT_005354a8 = *(ushort *)(local_8 + 0xe);
    uVar6 = FUN_004cc698((ushort)*(undefined4 *)(local_8 + 4),DAT_005354a8);
    DAT_0053679a = (ushort)uVar6;
    DAT_00536778 = -DAT_0053679a;
    iVar1 = *(int *)(local_8 + 8);
    iVar7 = (int)DAT_005354a0;
    sVar5 = FUN_004cc5ed(DAT_005354a2,DAT_005354a8);
    DAT_00536774 = DAT_00536774 + ((iVar1 - iVar7) + -1) * (uVar6 & 0xffff) + (int)sVar5;
    DAT_005354d4 = (uint)((*(ushort *)((int)param_2 + 0x32) & 0x100) == 0);
  }
  uVar6 = FUN_004cc57f(DAT_005354a2,DAT_005354a8);
  DAT_0053675f = (byte)uVar6;
  DAT_00536792 = FUN_004cc650(DAT_005354a2,DAT_005354a6,DAT_005354a8);
  DAT_00536769 = '\0';
  bVar3 = 1;
  bVar4 = DAT_0053675f & 1;
  while (bVar4 == 0) {
    bVar3 = bVar3 * '\x02';
    DAT_00536769 = DAT_00536769 + '\x01';
    bVar4 = DAT_0053675f & bVar3;
  }
  if ((DAT_005354b0 != 0) && (param_3 != 0)) {
    FUN_004c71d5(param_3,&local_8,&DAT_00536754);
    if (*(int *)(local_8 + 0x14) == -1) {
      piVar2 = *(int **)(local_8 + 0x24);
      DAT_0053675c = *(ushort *)(piVar2 + 1) & 0x3fff;
      DAT_0053678c = DAT_0053675c;
      sVar5 = FUN_004cc5ed(DAT_005354ca,1);
      DAT_00536754 = (int)sVar5 + (uint)DAT_0053675c * (int)DAT_005354c8 + *piVar2;
      DAT_005354d0 = 1;
    }
    else {
      uVar6 = FUN_004cc698((ushort)*(undefined4 *)(local_8 + 4),1);
      DAT_0053675c = (ushort)uVar6;
      DAT_0053678c = -DAT_0053675c;
      iVar1 = *(int *)(local_8 + 8);
      iVar7 = (int)DAT_005354c8;
      sVar5 = FUN_004cc5ed(DAT_005354ca,1);
      DAT_00536754 = DAT_00536754 + ((iVar1 - iVar7) + -1) * (uVar6 & 0xffff) + (int)sVar5;
    }
    uVar6 = FUN_004cc57f(DAT_005354ca,1);
    DAT_00536768 = '\0';
    DAT_0053675e = (byte)uVar6;
    bVar4 = 1;
    if ((uVar6 & 1) == 0) {
      do {
        bVar4 = bVar4 * '\x02';
        DAT_00536768 = DAT_00536768 + '\x01';
      } while ((DAT_0053675e & bVar4) == 0);
    }
  }
  DAT_00536794 = DAT_00536769 - DAT_00536798 & 7;
  return;
}


