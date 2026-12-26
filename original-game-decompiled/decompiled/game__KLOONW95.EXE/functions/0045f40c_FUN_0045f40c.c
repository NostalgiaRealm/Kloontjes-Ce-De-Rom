
/* ==== FUN_0045f40c @ 0045f40c ==== 
 * signature: undefined __stdcall FUN_0045f40c(undefined4 param_1, int * param_2)
 * body: 0045f40c-0045f4fd
 */

void FUN_0045f40c(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  short local_a;
  short sStack_8;
  byte local_6;
  byte local_5;
  
  DAT_005334f8 = param_1;
  sStack_8 = 0;
  sVar1 = *(short *)(*param_2 + 8);
  if (0 < sVar1) {
    do {
      uVar2 = *(undefined4 *)(*param_2 + 0x14 + sStack_8 * 4);
      piVar5 = (int *)FUN_0041701e(uVar2);
      if (*(char *)((int)piVar5 + 0xe) != '\0') {
        iVar3 = piVar5[1];
        local_5 = (*(byte *)(piVar5 + 3) & 4) >> 2;
        if (((*(byte *)(piVar5 + 3) & 4) == 0) && (cVar4 = FUN_00414b16(piVar5), cVar4 == '\0')) {
          piVar5[1] = iVar3;
          uVar6 = FUN_0041f7c6(uVar2,&local_a);
          local_6 = (byte)uVar6;
          iVar7 = FUN_00417704(uVar2,0x30,0,0);
          piVar5[1] = iVar3;
          if ((local_6 & iVar7 == 0) == 0) {
            if (DAT_0052e600 != -0x2b) {
              return;
            }
            DAT_0052e600 = 0;
            goto LAB_0045f4e7;
          }
        }
        FUN_004177a1(uVar2,9);
        if (DAT_0052e600 != 0) {
          return;
        }
        FUN_004177a1(uVar2,0x31);
        if (local_5 == 0) {
          FUN_0041f71c(uVar2,local_a);
        }
      }
LAB_0045f4e7:
      sStack_8 = sStack_8 + 1;
    } while (sStack_8 < sVar1);
  }
  return;
}


