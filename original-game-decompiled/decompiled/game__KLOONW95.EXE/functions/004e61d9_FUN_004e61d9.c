
/* ==== FUN_004e61d9 @ 004e61d9 ==== 
 * signature: undefined __stdcall FUN_004e61d9(int * param_1)
 * body: 004e61d9-004e63da
 */

void FUN_004e61d9(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  short sVar4;
  bool bVar5;
  undefined1 uVar6;
  bool bVar7;
  undefined3 extraout_var;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  short sStack_6;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar8 = *param_1;
  if (((*(int *)(iVar8 + 0x5f76) != 0) && (*(int *)(iVar8 + 0x5f8a) != 0)) &&
     (*(int *)(iVar8 + 0x5f7a) == 0)) {
    FUN_004e6123(param_1);
  }
  puVar3 = (undefined4 *)*param_1;
  if (*(char *)((int)puVar3 + 0x5f2b) == '\0') {
    return;
  }
  piVar1 = (int *)((int)puVar3 + 0x5f5a);
  if (*piVar1 != 0) {
    bVar5 = true;
    bVar7 = FUN_004e60be(*piVar1);
    if (CONCAT31(extraout_var,bVar7) != 0) goto LAB_004e623b;
  }
  bVar5 = false;
LAB_004e623b:
  FUN_0043b6b4((int)puVar3);
  FUN_0043bad3(puVar3);
  iVar8 = FUN_0043b6f6((int)puVar3);
  if (-1 < iVar8) {
    FUN_004e60e0(param_1,iVar8);
  }
  if (bVar5) {
    FUN_004e6045(*piVar1,*(int *)((int)puVar3 + 0x5156));
  }
  else if (*piVar1 != 0) {
    FUN_004e5fce(*piVar1,puVar3[2],*(int *)((int)puVar3 + 0x5156));
  }
  FUN_004e643d((int)puVar3);
  if (bVar5) {
    FUN_0043b81e((int)puVar3,'\0','\x01');
  }
  FUN_0043a4f1((int)puVar3);
  if (DAT_0052b000 != (uint *)0x0) {
    iVar8 = FUN_004eb972((int *)DAT_0052b000);
    uVar9 = FUN_00416183((short)((uint)iVar8 >> 0x10),(short)iVar8);
    while (iVar8 != -1) {
      sVar4 = (short)uVar9;
      if (((0 < sVar4) && (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8))) &&
         ((sStack_6 = (short)(uVar9 >> 0x10), 0 < sStack_6 &&
          (sStack_6 <=
           *(short *)(*(short *)(sVar4 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                     *DAT_0052a134))))) {
        FUN_004172e1(uVar9,8);
      }
      iVar8 = FUN_004eb99a((int *)DAT_0052b000,iVar8);
      uVar9 = FUN_00416183((short)((uint)iVar8 >> 0x10),(short)iVar8);
    }
    FUN_004eb823(DAT_0052b000);
    DAT_0052b000 = (uint *)0x0;
  }
  uVar6 = DAT_0052e5e2;
  if (bVar5) {
    pbVar10 = (byte *)(DAT_0052e60a + 0x17c8);
    uVar2 = *(undefined2 *)pbVar10;
    DAT_0052e5e2 = 0;
    *pbVar10 = *pbVar10 & 0xfd;
    FUN_0043b2da(*(short *)((int)DAT_0052e60a + 0x5f1a),*(int *)((int)puVar3 + 0x5f8e) == 0,'\x01');
    FUN_0043a8e5(puVar3,DAT_0052e60a);
    FUN_0043b7e7();
    DAT_0052e5e2 = uVar6;
    *(undefined2 *)(DAT_0052e60a + 0x17c8) = uVar2;
  }
  else {
    puVar3[5] = puVar3[1];
    *puVar3 = puVar3[1];
    uVar11 = FUN_0043af68((int)puVar3);
    *(char *)((int)puVar3 + 0x5f33) = (char)uVar11;
  }
  return;
}


