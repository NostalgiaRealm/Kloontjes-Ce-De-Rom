
/* ==== FUN_004804f6 @ 004804f6 ==== 
 * signature: undefined4 __stdcall FUN_004804f6(short param_1, undefined4 param_2, undefined2 param_3)
 * body: 004804f6-00480805
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_004804f6(short param_1,undefined4 param_2,undefined2 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puStack_8;
  
  DAT_00534a24 = 0xffffffff;
  DAT_00534a02 = 0;
  DAT_005349fe = param_1;
  puStack_8 = &DAT_005346d0;
  uVar1 = 1;
  if (param_1 == 2) {
    if (DAT_00534a1c != (code *)0x0) goto LAB_00480666;
    DAT_005349fe = 0;
  }
  else {
    if (param_1 == 7) {
      DAT_005349fe = 0;
      goto LAB_004805db;
    }
    cVar4 = '\x01';
    if (DAT_00534976 <= DAT_0053497a + 8) {
      uVar5 = FUN_0048226d(8);
      cVar4 = (char)uVar5;
    }
    if (cVar4 != '\0') {
      puVar6 = (undefined4 *)(*DAT_00534972 + DAT_0053497a);
      *puVar6 = DAT_0053497e;
      puVar6[1] = DAT_00534982;
      DAT_0053497a = DAT_0053497a + 8;
    }
    DAT_0053497e = 4;
    DAT_00534982 = 0;
    DAT_00534a28 = param_2;
    DAT_00534a2c = param_3;
  }
LAB_004806cd:
  FUN_004802ef(DAT_005349fe,uVar1);
LAB_004805db:
  uVar1 = 0;
  if ((DAT_005349fe == 0) || (DAT_005349fe < 8)) {
    cVar4 = (*DAT_00534a10)();
    piVar3 = DAT_005349e6;
    iVar2 = DAT_0053498a;
    if (cVar4 == '\0') {
      DAT_00534a00 = DAT_005349fe;
      do {
        DAT_005349fc = *(byte *)(*piVar3 + DAT_005349e2);
        DAT_005349e2 = DAT_005349e2 + 1;
        (**(code **)(iVar2 + (uint)DAT_005349fc * 4))();
      } while (DAT_005349fe == 0);
    }
LAB_00480666:
    puVar6 = (undefined4 *)(int)DAT_005349fe;
    if (puVar6 == (undefined4 *)0x2) {
      DAT_00534a24 = 0xffffffff;
      if (DAT_00534a00 == 4) {
        DAT_005349fe = 4;
        FUN_004802ef(4,uVar1);
        goto LAB_004805db;
      }
      DAT_005349fe = 0;
      if (DAT_00534a00 != 5) goto LAB_004806cd;
      FUN_004802ef(5,uVar1);
      goto LAB_004805db;
    }
    if (puVar6 == (undefined4 *)0x3) goto LAB_004807ee;
    if ((int)puVar6 < 4) goto LAB_0048079d;
    if ((int)puVar6 < 7) goto LAB_004805db;
    if (puVar6 == (undefined4 *)0x7) {
      puVar6 = (undefined4 *)CONCAT22(0x53,DAT_00534a00);
      DAT_005349fe = DAT_00534a00;
      if (DAT_005349e6 == (int *)0x0) goto LAB_004807ee;
      goto LAB_004805db;
    }
    if (puVar6 == (undefined4 *)0x8) {
      if (DAT_00534a1c != (code *)0x0) {
        (*DAT_00534a1c)(8,DAT_005349e6,CONCAT22(0x53,DAT_005349ea),DAT_00534a24);
      }
      if (DAT_00534a0c != (code *)0x0) {
        (*DAT_00534a0c)();
      }
      goto LAB_0048076b;
    }
  }
  else {
LAB_0048076b:
    if ((*(byte *)(*DAT_005349e6 + 0x27) & 8) != 0) {
      DAT_005349fe = 1;
    }
    FUN_004822cd();
    DAT_0053497e = 2;
    DAT_00534982 = 0;
  }
LAB_0048079d:
  DAT_00534a24 = 0xffffffff;
  if ((DAT_00534a1c != (code *)0x0) && (DAT_00534a00 != 0)) {
    (*DAT_00534a1c)(1,DAT_005349e6,CONCAT22(0x53,DAT_005349ea),0xffffffff);
  }
  FUN_00482307();
  puVar6 = puStack_8;
  if (DAT_005349fb != '\0') {
LAB_004807ee:
    return CONCAT31((int3)(CONCAT22((short)((uint)puVar6 >> 0x10),DAT_005349fe + -10) >> 8),
                    '\x01' - ((short)(DAT_005349fe + -10) == 0));
  }
  goto LAB_004805db;
}


