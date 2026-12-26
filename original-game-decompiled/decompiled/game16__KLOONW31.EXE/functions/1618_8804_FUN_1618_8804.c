
/* ==== FUN_1618_8804 @ 1618:8804 ==== 
 * signature: undefined __cdecl16far FUN_1618_8804(void)
 * body: 1618:8804-1618:8ab9
 */

void __cdecl16far FUN_1618_8804(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined4 local_c;
  
  uVar9 = FUN_12e0_04f8(0x10);
  uVar5 = DAT_1628_2046;
  if ((char)uVar9 != '\0') {
    if ((*(int *)0xbcbe == 6) && (*(int *)0xbcc0 == 0)) {
      puVar2 = (undefined4 *)*(undefined2 *)0xbcc2;
      uVar3 = *(undefined2 *)0xbcc4;
      local_c = (undefined4 *)CONCAT22(uVar3,puVar2);
      uVar4 = *(undefined2 *)0xbd56;
      *(undefined2 *)0xbcc2 = *(undefined2 *)0xbd54;
      *(undefined2 *)0xbcc4 = uVar4;
      uVar5 = DAT_1628_2046;
      *(undefined2 *)0xbd54 = puVar2;
      *(undefined2 *)0xbd56 = uVar3;
      iVar10 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
      if ((*(int *)0xbcb8 < iVar10) ||
         ((*(int *)0xbcb8 <= iVar10 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
        uVar9 = FUN_12e0_04f8(8);
        cVar8 = (char)uVar9;
      }
      else {
        cVar8 = '\x01';
      }
      if (cVar8 != '\0') {
        piVar7 = (int *)*(undefined4 *)0xbcb2;
        iVar10 = ((int *)piVar7)[1];
        puVar11 = (undefined2 *)(*piVar7 + *(int *)0xbcba);
        *puVar11 = DAT_1620_bcbe;
        puVar11[1] = DAT_1620_bcc0;
        puVar11[2] = DAT_1620_bcc2;
        puVar11[3] = DAT_1620_bcc4;
        uVar5 = DAT_1628_2046;
        puVar1 = (uint *)0xbcba;
        uVar9 = *puVar1;
        *puVar1 = *puVar1 + 8;
        *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar9);
        uVar5 = DAT_1628_2046;
        *(undefined2 *)0xbcbe = 4;
        *(undefined2 *)0xbcc0 = 0;
      }
      puVar6 = (undefined2 *)((int)*(undefined4 *)*local_c + 0x1c);
      uVar12 = (*(code *)*puVar6)();
      uVar5 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
      uVar5 = DAT_1628_2046;
      *(undefined2 *)0xbcc2 = (int)uVar12;
      *(undefined2 *)0xbcc4 = (int)((ulong)uVar12 >> 0x10);
      iVar10 = *(int *)0xbcbc + (uint)(0xfff7 < *(uint *)0xbcba);
      if ((*(int *)0xbcb8 < iVar10) ||
         ((*(int *)0xbcb8 <= iVar10 && (*(uint *)0xbcb6 <= *(uint *)0xbcba + 8)))) {
        uVar9 = FUN_12e0_04f8(8);
        cVar8 = (char)uVar9;
      }
      else {
        cVar8 = '\x01';
      }
      if (cVar8 != '\0') {
        piVar7 = (int *)*(undefined4 *)0xbcb2;
        iVar10 = ((int *)piVar7)[1];
        puVar11 = (undefined2 *)(*piVar7 + *(int *)0xbcba);
        *puVar11 = DAT_1620_bcbe;
        puVar11[1] = DAT_1620_bcc0;
        puVar11[2] = DAT_1620_bcc2;
        puVar11[3] = DAT_1620_bcc4;
        uVar5 = DAT_1628_2046;
        puVar1 = (uint *)0xbcba;
        uVar9 = *puVar1;
        *puVar1 = *puVar1 + 8;
        *(int *)0xbcbc = *(int *)0xbcbc + (uint)(0xfff7 < uVar9);
        uVar5 = DAT_1628_2046;
        *(undefined2 *)0xbcbe = 4;
        *(undefined2 *)0xbcc0 = 0;
      }
      uVar5 = DAT_1628_2046;
      *(undefined2 *)0xbcbe = 4;
      *(undefined2 *)0xbcc0 = 0;
      uVar4 = DAT_1628_2046;
      uVar5 = *(undefined2 *)0xbd5a;
      *(undefined2 *)0xbcc2 = *(undefined2 *)0xbd58;
      *(undefined2 *)0xbcc4 = uVar5;
      uVar4 = DAT_1628_2046;
      uVar5 = *(undefined2 *)0xbcbc;
      *(undefined2 *)0xbd58 = *(undefined2 *)0xbcba;
      *(undefined2 *)0xbd5a = uVar5;
      uVar5 = DAT_1628_2046;
      *(undefined2 *)0xbd54 = puVar2;
      *(undefined2 *)0xbd56 = uVar3;
    }
    else {
      FUN_14f0_010a();
    }
  }
  return;
}


