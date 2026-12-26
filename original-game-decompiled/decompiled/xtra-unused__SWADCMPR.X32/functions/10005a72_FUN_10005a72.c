
/* ==== FUN_10005a72 @ 10005a72 ==== 
 * signature: undefined __cdecl FUN_10005a72(int param_1, int param_2, int param_3, int param_4)
 * body: 10005a72-10005b32
 */

void __cdecl FUN_10005a72(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float10 fVar6;
  
  if ((param_4 < 0x80) && (-1 < param_4)) {
    fVar1 = *(float *)(&DAT_100114b0 + param_4 * 4);
    if (param_2 < param_3) {
      iVar3 = param_3 - param_2;
      pfVar4 = (float *)(param_1 + param_2 * 4);
      do {
        iVar2 = FUN_10007250((int)*(short *)pfVar4);
        if (iVar2 == 0) {
          *pfVar4 = 0.0;
        }
        else {
          if (iVar2 < 0x80) {
            fVar6 = (float10)*(float *)(&DAT_100116b0 + iVar2 * 4);
          }
          else {
            fVar6 = (float10)FUN_10007200(SUB84((double)iVar2,0),
                                          (int)((ulonglong)(double)iVar2 >> 0x20),0x55555555,
                                          0x3ff55555);
          }
          if (*(short *)pfVar4 < 1) {
            *pfVar4 = -((float)fVar6 * fVar1);
          }
          else {
            *pfVar4 = (float)fVar6 * fVar1;
          }
        }
        pfVar4 = pfVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  else if (param_2 < param_3) {
    puVar5 = (undefined4 *)(param_1 + param_2 * 4);
    for (iVar3 = param_3 - param_2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}


