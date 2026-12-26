
/* ==== switchD_1008:34ff::caseD_c3 @ 1008:0fda ==== 
 * signature: undefined __stdcall16near caseD_c3(uint param_1, uint param_2)
 * body: 1008:0fda-1008:0fdf
 */

void switchD_1008:34ff::caseD_c3(uint param_1,uint param_2)

{
  int *piVar1;
  byte bVar2;
  undefined2 in_AX;
  int *piVar4;
  int *piVar5;
  undefined2 unaff_CS;
  byte in_CF;
  byte in_AF;
  uint *in_stack_00000000;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar3;
  
  bVar2 = (byte)in_AX;
  uVar3 = CONCAT11((char)((uint)in_AX >> 8),
                   bVar2 + (9 < (bVar2 & 0xf) | in_AF) * -6 + (0x99 < bVar2 | in_CF) * -0x60);
  iVar7 = 3;
  iVar6 = 3;
  FUN_1008_24d8();
  FUN_1008_3eaf(iVar6);
  piVar4 = FUN_1008_3e78(iVar7);
  if (piVar4 != (int *)0x0) {
    iVar6 = 9;
    if ((char)*piVar4 == 'M') {
      iVar6 = 0xf;
    }
    piVar4 = (int *)((int)piVar4 + iVar6);
    iVar6 = 0x22;
    piVar5 = piVar4;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      piVar1 = piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)piVar5 + -1) = '\0';
  }
  uVar8 = 0;
  FATALAPPEXIT(unaff_CS,piVar4,uVar3);
  FATALEXIT(0x1778,0xff,uVar8);
  FUN_1008_1040(0,in_stack_00000000,param_1,param_2);
  return;
}


