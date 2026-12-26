
/* ==== thunk_FUN_10005030 @ 100012d0 ==== 
 * signature: int * __stdcall thunk_FUN_10005030(int * param_1, int param_2, uint param_3, undefined2 * param_4, int param_5, int param_6, undefined2 * param_7, short param_8)
 * body: 100012d0-100012d4
 * thunk to: FUN_10005030
 */

int * thunk_FUN_10005030(int *param_1,int param_2,uint param_3,undefined2 *param_4,int param_5,
                        int param_6,undefined2 *param_7,short param_8)

{
  short sVar1;
  int iVar2;
  int extraout_ECX;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float10 extraout_ST0;
  longlong lVar7;
  
  *param_1 = 0;
  if (param_8 != 1) {
    return (int *)0x0;
  }
  DAT_10078164 = (int *)FUN_10024c00(0x6800);
  if (DAT_10078164 == (int *)0x0) {
    return (int *)0x0;
  }
  DAT_10078160 = (int *)FUN_10024c00(0x6800);
  if (DAT_10078160 == (int *)0x0) {
    FUN_10024d5b((int)DAT_10078164);
    return (int *)0x0;
  }
  iVar2 = FUN_10024c00(0x2000);
  *param_1 = iVar2;
  if (iVar2 != 0) {
    if (DAT_1008c9ec == 0) {
      fVar6 = (float10)(double)CONCAT44(param_6,param_5) /
              (float10)(double)CONCAT44(param_3,param_2);
    }
    else {
      param_3 = __adj_fdiv_m64(param_2,param_3);
      param_2 = extraout_ECX;
      fVar6 = extraout_ST0;
    }
    param_1[3] = param_3;
    param_1[5] = param_6;
    param_1[2] = param_2;
    param_1[4] = param_5;
    *(double *)(param_1 + 6) = (double)fVar6;
    sVar1 = DAT_10078168;
    DAT_10078168 = DAT_10078168 + 1;
    if (sVar1 == 0) {
      param_1[1] = 0x1a00;
      piVar3 = DAT_10078164;
      if ((1.0 <= *(double *)(param_1 + 6)) && (DAT_1008c9ec != 0)) {
        __adj_fdiv_m64(param_1[6],param_1[7]);
      }
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        lVar7 = __ftol();
        *piVar3 = (int)lVar7;
        piVar3 = piVar3 + 1;
      } while (iVar2 < param_1[1]);
      param_1[1] = 0x1a00;
      iVar2 = 0;
      piVar3 = DAT_10078160;
      piVar5 = DAT_10078164;
      do {
        piVar4 = piVar3 + 1;
        iVar2 = iVar2 + 1;
        *piVar3 = piVar5[1] - *piVar5;
        piVar3 = piVar4;
        piVar5 = piVar5 + 1;
      } while (iVar2 < param_1[1] + -1);
      *piVar4 = 0;
    }
    param_1[8] = 0;
    iVar2 = (int)(param_1[1] + (param_1[1] >> 0x1f & 0x1ffU)) >> 9;
    param_1[9] = iVar2;
    if (1.0 <= *(double *)(param_1 + 6)) {
      param_1[8] = iVar2;
    }
    else {
      if (DAT_1008c9ec != 0) {
        __adj_fdiv_m64(param_1[6],param_1[7]);
      }
      lVar7 = __ftol();
      param_1[8] = (int)lVar7;
    }
    iVar2 = param_1[8];
    param_1[0xd] = iVar2;
    param_1[0xb] = iVar2;
    param_1[0xc] = iVar2;
    param_1[8] = iVar2 << 0x14;
    *param_4 = 0x800;
    lVar7 = __ftol();
    param_1[10] = (int)lVar7;
    *param_7 = (short)lVar7;
    return param_1;
  }
  thunk_FUN_10005300(param_1);
  return (int *)0x0;
}


