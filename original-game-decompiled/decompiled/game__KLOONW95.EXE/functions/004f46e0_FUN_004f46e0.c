
/* ==== FUN_004f46e0 @ 004f46e0 ==== 
 * signature: undefined __stdcall FUN_004f46e0(undefined4 param_1)
 * body: 004f46e0-004f4822
 */

void FUN_004f46e0(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  int iVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  char *pcVar8;
  short sStack_6;
  
  if (((*(byte *)(DAT_0052e60a + 0x546a) & 1) == 0) &&
     (((0x4c2 < *(short *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + -0x140 + *DAT_0052a134
                          ) && (*(char *)((int)DAT_0052d490 + 0x4f) == '\0')) ||
      (((short)param_1 != 0x10 && ((short)param_1 != 0xf)))))) {
    sVar7 = *(short *)(DAT_0052e60a + 0x5f22);
    pcVar8 = (char *)(sVar7 * 0x18 + 0xfa8 + DAT_0052e60a);
    iVar6 = sVar7 * 0x14 + 0x5522 + DAT_0052e60a;
    if (sVar7 <= *(short *)(DAT_0052e60a + 0x5f24)) {
      do {
        cVar1 = '\0';
        if (*(int **)(iVar6 + 0xc) != (int *)0x0) {
          uVar3 = FUN_004f45b9(*(int **)(iVar6 + 0xc),(short)param_1,sVar7);
          cVar1 = (char)uVar3;
        }
        uVar3 = *(undefined4 *)(pcVar8 + 4);
        if (((cVar1 == '\0') && (*pcVar8 == '\x10')) && (sVar5 = (short)uVar3, 0 < sVar5)) {
          if (((sVar5 <= *(short *)(*(int *)*DAT_0052d490 + 8)) &&
              (sStack_6 = (short)((uint)uVar3 >> 0x10), 0 < sStack_6)) &&
             (sStack_6 <=
              *(short *)(*(short *)(sVar5 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0xe +
                        *DAT_0052a134))) {
            bVar2 = FUN_0041717c(uVar3,0);
            if (CONCAT31(extraout_var,bVar2) == 0) {
              iVar4 = FUN_0041701e(uVar3);
              if (*(char *)(iVar4 + 0xe) != '\v') {
                FUN_004f412d(uVar3,(short)param_1,sVar7);
              }
            }
          }
        }
        sVar7 = sVar7 + 1;
        iVar6 = iVar6 + 0x14;
        pcVar8 = pcVar8 + 0x18;
      } while (sVar7 <= *(short *)(DAT_0052e60a + 0x5f24));
    }
  }
  return;
}


