
/* ==== FUN_0042126f @ 0042126f ==== 
 * signature: undefined __stdcall FUN_0042126f(int * param_1, int * param_2)
 * body: 0042126f-00421371
 */

void FUN_0042126f(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  uint uVar9;
  
  piVar2 = (int *)*param_1;
  DAT_0052e600 = 0;
  if ((param_2 != (int *)0x0) && (cVar3 = FUN_00414b16(piVar2), cVar3 == '\0')) {
    iVar5 = FUN_00422069(param_2,0x584d4544,piVar2[1]);
    sVar4 = DAT_0052e600;
    if (iVar5 != -1) {
      if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
        piVar1 = piVar2 + 0xb;
        if (*piVar1 != 0) {
          FUN_00502f6f(piVar1);
        }
        uVar6 = FUN_004222e3(param_2,iVar5);
        sVar4 = DAT_0052e600;
        if (uVar6 != 0) {
          puVar7 = (uint *)FUN_00502f4f(uVar6,1);
          *piVar1 = (int)puVar7;
          sVar4 = DAT_0052e600;
          if (puVar7 != (uint *)0x0) {
            pvVar8 = (void *)FUN_005038de(puVar7);
            uVar9 = FUN_004220c1(param_2,iVar5);
            sVar4 = (short)uVar9;
            if (sVar4 == 0) {
              sVar4 = FUN_00422120(param_2,pvVar8,uVar6);
              FUN_00422222(param_2);
            }
            FUN_00503904((uint *)*piVar1);
            if (sVar4 != 0) {
              FUN_00502f6f(piVar1);
            }
          }
        }
      }
      else {
        iVar5 = FUN_0044c803(*(int **)(*param_1 + 0x18),param_2,iVar5,0);
        sVar4 = (short)iVar5;
      }
    }
    DAT_0052e600 = sVar4;
    if (DAT_0052e600 == 0) {
      *(byte *)((int)piVar2 + 0xd) = *(byte *)((int)piVar2 + 0xd) | 8;
    }
  }
  return;
}


