
/* ==== FUN_00494988 @ 00494988 ==== 
 * signature: undefined __stdcall FUN_00494988(short param_1, undefined4 * param_2)
 * body: 00494988-00494abb
 */

void FUN_00494988(short param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined3 extraout_var;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 unaff_ESI;
  undefined4 uVar8;
  undefined2 uVar9;
  
  uVar9 = (undefined2)((uint)unaff_ESI >> 0x10);
  uVar8 = CONCAT22(uVar9,param_1);
  if (param_1 < 1) {
    uVar7 = 4;
    if (1 < param_1) {
      uVar7 = 3;
    }
    puVar4 = (undefined4 *)FUN_00494957(param_1);
    *puVar4 = *param_2;
    if (*(short *)((int)param_2 + 2) == 0) {
      if (uVar7 < 0x80) {
        *(uint *)(DAT_0052e60a + 0x2ef8) = *(uint *)(DAT_0052e60a + 0x2ef8) & ~(1 << (sbyte)uVar7);
      }
    }
    else if (uVar7 < 0x80) {
      *(uint *)(DAT_0052e60a + 0x2ef8) = *(uint *)(DAT_0052e60a + 0x2ef8) | 1 << (sbyte)uVar7;
    }
    *(ushort *)((int)param_2 + 2) = ~*(ushort *)((int)param_2 + 2);
    *(undefined4 *)((short)uVar7 * 0x18 + 0xfa8 + DAT_0052e60a) = *param_2;
    sVar3 = 1;
    if (param_1 != 0) {
      sVar3 = param_1;
    }
    FUN_004ea79c(sVar3);
  }
  else {
    if (0x20 < param_1) {
      uVar8 = CONCAT22(uVar9,1);
    }
    if (*(short *)((int)param_2 + 2) == 0) {
      FUN_00498f59(uVar8);
    }
    else {
      piVar5 = (int *)FUN_0041708d(*param_2);
      if (piVar5 != (int *)0x0) {
        bVar1 = FUN_0041717c(*param_2,6);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          cVar2 = FUN_0041f786(*param_2);
          if (cVar2 != '\0') {
            uVar6 = FUN_00414f8f(piVar5,4);
            FUN_0041f71c(*param_2,0x15);
            FUN_004e8f94(*param_2,uVar8,(uint)((char)uVar6 == '\0'));
          }
        }
      }
    }
  }
  return;
}


