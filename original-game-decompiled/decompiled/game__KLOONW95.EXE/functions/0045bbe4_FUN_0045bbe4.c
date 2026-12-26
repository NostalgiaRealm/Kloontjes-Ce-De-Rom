
/* ==== FUN_0045bbe4 @ 0045bbe4 ==== 
 * signature: undefined1 __stdcall FUN_0045bbe4(int * param_1, int * param_2, uint param_3, int param_4)
 * body: 0045bbe4-0045be0f
 */

undefined1 FUN_0045bbe4(int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint3 uVar2;
  char cVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  short sVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  undefined4 local_8;
  
  bVar10 = (param_3 & 0x200000) == 0;
  FUN_00434dd8();
  FUN_004bd28e();
  piVar8 = param_2;
  piVar9 = (int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x13a + *DAT_0052a134);
  for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  uVar2 = CONCAT12(bVar10,*(short *)(*(int *)*DAT_0052d490 + 8));
  local_8 = (uint)uVar2;
  puVar4 = (uint *)FUN_00502f4f(*(short *)(*(int *)*DAT_0052d490 + 8) * 2,2);
  if ((puVar4 != (uint *)0x0) && (sVar7 = 1, 0 < *(short *)(*(int *)*DAT_0052d490 + 8))) {
    iVar6 = 0;
    do {
      iVar1 = sVar7 * 0x18 + -4 + *(int *)*DAT_0052d490;
      if ((*(char *)(iVar1 + 0x14) != '\0') && (*(short *)(iVar1 + 0xc) != 0)) {
        FUN_004b2eeb(*(short *)(iVar1 + 0xc));
        *(undefined2 *)(*puVar4 + iVar6) = *(undefined2 *)(iVar1 + 0xc);
        iVar6 = iVar6 + 2;
      }
      sVar7 = sVar7 + 1;
    } while (sVar7 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  FUN_0045a0ee();
  piVar8 = param_2;
  piVar9 = (int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x13a + *DAT_0052a134);
  for (iVar6 = 0x46; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar9 = *piVar8;
    piVar8 = piVar8 + 1;
    piVar9 = piVar9 + 1;
  }
  cVar3 = FUN_0043574b();
  if (cVar3 == '\0') {
    param_3 = param_3 & 0xffffffdf;
    *(int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x148 + *DAT_0052a134) = param_4;
    uVar5 = FUN_0045add8(param_1,param_2,param_3);
    if ((char)uVar5 != '\0') {
      *(undefined1 *)(DAT_0052d490 + 0x13) = 0;
      if (param_4 == 0) {
        if (*(short *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x136) !=
            4) {
          FUN_0045937a();
        }
      }
      if ((short)DAT_0052e610 < 0) {
        DAT_0052e610 = FUN_00435141();
      }
      if ((DAT_00531748 != '\0') && (bVar10)) {
        FUN_004a30d7(DAT_0052e610);
      }
      FUN_0045bb63('\0');
      if (DAT_005317f8 != '\0') {
        FUN_004bfe67();
      }
      local_8 = CONCAT13(1,uVar2);
      *(undefined1 *)((int)DAT_0052d490 + 0x4a) = 1;
    }
  }
  if (puVar4 != (uint *)0x0) {
    FUN_0045bbb1((int *)puVar4,(short)local_8);
    FUN_00502f5f(puVar4);
  }
  return local_8._3_1_;
}


