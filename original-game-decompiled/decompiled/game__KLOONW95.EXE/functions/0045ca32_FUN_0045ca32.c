
/* ==== FUN_0045ca32 @ 0045ca32 ==== 
 * signature: undefined2 __stdcall FUN_0045ca32(byte * param_1, int * param_2, char param_3)
 * body: 0045ca32-0045cbb1
 */

undefined2 FUN_0045ca32(byte *param_1,int *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_11c [70];
  
  bVar1 = true;
  if (*(short *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x140 + *DAT_0052a134) < 0x4bb)
  {
    uVar3 = 0xffff;
  }
  else if ((param_3 == '\0') || (uVar4 = FUN_0045c97b(), uVar3 = DAT_005334e0, (char)uVar4 != '\0'))
  {
    FUN_004f4bb1('\x01');
    if (param_1 == (byte *)0x0) {
      if (param_2 == (int *)0x0) {
        piVar6 = (int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x13a + *DAT_0052a134);
        piVar7 = local_11c;
        for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        bVar1 = 0 < *(short *)(DAT_0052d490 + 0x12);
      }
      else {
        piVar6 = local_11c;
        for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar6 = *param_2;
          param_2 = param_2 + 1;
          piVar6 = piVar6 + 1;
        }
      }
    }
    else {
      FUN_004b8ca9(local_11c,param_1,2,1);
    }
    iVar5 = *(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134;
    cVar2 = FUN_0045c831((uint *)(iVar5 + -0x148),(int *)(iVar5 + -0x13a),local_11c);
    if (cVar2 != '\0') {
      piVar6 = local_11c;
      piVar7 = (int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x13a + *DAT_0052a134);
      for (iVar5 = 0x46; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      FUN_004b3abb(DAT_0052d490);
    }
    if (bVar1) {
      FUN_0045937a();
    }
    FUN_0044d528();
    uVar3 = DAT_005334e0;
  }
  return uVar3;
}


