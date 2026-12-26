
/* ==== FUN_1618_823d @ 1618:823d ==== 
 * signature: undefined __stdcall16far FUN_1618_823d(undefined2 * param_1, int * param_2, uint param_3, char param_4)
 * body: 1618:823d-1618:8501
 */

void __stdcall16far FUN_1618_823d(undefined2 *param_1,int *param_2,uint param_3,char param_4)

{
  uint *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined4 local_a;
  
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  piVar8 = (int *)param_2;
  if ((*param_2 == 6) && (piVar8[1] == 0)) {
    local_a = (undefined4 *)CONCAT22(piVar8[3],(undefined4 *)piVar8[2]);
    puVar2 = (undefined2 *)((int)*(undefined4 *)*local_a + 0x18);
    cVar5 = (*(code *)*puVar2)();
    if (cVar5 != '\0') {
      return;
    }
  }
  if (param_4 == '\0') {
    iVar7 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
    if ((*(int *)0xbcb8 < iVar7) ||
       ((*(int *)0xbcb8 <= iVar7 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
      uVar6 = FUN_12e0_04f8(8);
      cVar5 = (char)uVar6;
    }
    else {
      cVar5 = '\x01';
    }
    if (cVar5 != '\0') {
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      iVar7 = ((int *)piVar3)[1];
      puVar9 = (undefined2 *)(*piVar3 + *(int *)0xbcba);
      *puVar9 = DAT_1620_bcbe;
      puVar9[1] = DAT_1620_bcc0;
      puVar9[2] = DAT_1620_bcc2;
      puVar9[3] = DAT_1620_bcc4;
      uVar4 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar6);
      uVar4 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    uVar4 = DAT_1628_2046;
    *(int *)0xbcbe = *param_2;
    *(int *)0xbcc0 = piVar8[1];
    *(int *)0xbcc2 = piVar8[2];
    *(int *)0xbcc4 = piVar8[3];
    FUN_1068_033c((byte *)0xbcbe,(uint *)&UINT_1628_1620);
    iVar7 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
    if ((*(int *)0xbcb8 < iVar7) ||
       ((*(int *)0xbcb8 <= iVar7 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
      uVar6 = FUN_12e0_04f8(8);
      cVar5 = (char)uVar6;
    }
    else {
      cVar5 = '\x01';
    }
    if (cVar5 != '\0') {
      piVar3 = (int *)*(undefined4 *)0xbcb2;
      iVar7 = ((int *)piVar3)[1];
      puVar9 = (undefined2 *)(*piVar3 + *(int *)0xbcba);
      *puVar9 = DAT_1620_bcbe;
      puVar9[1] = DAT_1620_bcc0;
      puVar9[2] = DAT_1620_bcc2;
      puVar9[3] = DAT_1620_bcc4;
      uVar10 = DAT_1628_2046;
      puVar1 = (uint *)0xbcba;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar6);
      uVar10 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
    }
    uVar10 = DAT_1628_2046;
    *(undefined2 *)0xbcc2 = 1;
    *(undefined2 *)0xbcc4 = 0x8000;
    uVar10 = FUN_1158_0d48(param_3);
    *(undefined2 *)0xbd6e = uVar10;
    puVar2 = (undefined2 *)(*(int *)*(undefined4 *)0xbcea + 0x14 + *(int *)0xbd6e * 0xe);
    (*(code *)*puVar2)();
    if (*(int *)0xbd42 == 0) {
      *param_1 = DAT_1620_bcbe;
      ((undefined2 *)param_1)[1] = DAT_1620_bcc0;
      ((undefined2 *)param_1)[2] = DAT_1620_bcc2;
      ((undefined2 *)param_1)[3] = DAT_1620_bcc4;
      FUN_1058_0000();
    }
    else if (*(int *)0xbd42 == 4) {
      FUN_14f0_0152();
    }
  }
  else {
    FUN_14f0_0152();
  }
  return;
}


