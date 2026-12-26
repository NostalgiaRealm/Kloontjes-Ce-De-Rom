
/* ==== FUN_10012686 @ 10012686 ==== 
 * signature: undefined __fastcall FUN_10012686(undefined4 param_1, uint param_2, int param_3, int param_4, float * param_5, float * param_6, float * param_7, float * param_8, int param_9)
 * body: 10012686-10012687
 */

void __fastcall
FUN_10012686(undefined4 param_1,uint param_2,int param_3,int param_4,float *param_5,float *param_6,
            float *param_7,float *param_8,int param_9)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int *in_EAX;
  uint *puVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  float *pfVar9;
  float fStack_c;
  int iStack_4;
  
  *in_EAX = *in_EAX + param_2;
  *unaff_EDI = *unaff_ESI;
  puVar4 = (uint *)((uint)in_EAX & 0x25fd1001);
  uVar1 = *puVar4;
  *puVar4 = *puVar4 + param_2;
  iRam26181001 = (iRam26181001 - (int)&stack0x00000000) - (uint)CARRY4(uVar1,param_2);
  *puVar4 = *puVar4 + param_2;
  iVar5 = param_4 + param_9 * -2;
  if (0 < param_3) {
    iStack_4 = param_3;
    do {
      fStack_c = 0.0;
      pfVar7 = param_7;
      pfVar8 = param_8;
      if (0 < param_9) {
        fStack_c = 0.0;
        iVar6 = param_9;
        do {
          fVar2 = *pfVar8;
          fVar3 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar8 = pfVar8 + 1;
          iVar6 = iVar6 + -1;
          fStack_c = fVar2 * fVar3 + fStack_c;
        } while (iVar6 != 0);
      }
      iVar6 = iVar5;
      pfVar9 = param_8;
      if (0 < iVar5) {
        do {
          fVar2 = *pfVar8;
          fVar3 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          fStack_c = fVar2 * fVar3 + fStack_c;
          pfVar9 = pfVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar6 = param_9;
      if (0 < param_9) {
        do {
          fVar2 = *param_6;
          fVar3 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          *pfVar9 = *param_6;
          param_6 = param_6 + 1;
          fStack_c = fVar2 * fVar3 + fStack_c;
          pfVar9 = pfVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iStack_4 = iStack_4 + -1;
      *param_5 = fStack_c;
      param_5 = param_5 + 1;
    } while (iStack_4 != 0);
  }
  return;
}


