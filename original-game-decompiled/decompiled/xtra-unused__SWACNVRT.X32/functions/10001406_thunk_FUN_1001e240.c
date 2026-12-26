
/* ==== thunk_FUN_1001e240 @ 10001406 ==== 
 * signature: undefined __stdcall thunk_FUN_1001e240(float * param_1, float * param_2, float * param_3, float * param_4, uint param_5, float * param_6, uint param_7, int param_8, int param_9)
 * body: 10001406-1000140a
 * thunk to: FUN_1001e240
 */

void thunk_FUN_1001e240(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5,
                       float *param_6,uint param_7,int param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  float *pfVar6;
  
  if (param_9 == 0) {
    thunk_FUN_10014590(param_3,param_2,param_6,param_5,4,param_7,param_8);
  }
  fVar4 = DAT_1008a86c;
  fVar3 = DAT_1008a868;
  if ((param_9 == 1) && (sVar5 = (short)param_8 + -1, -1 < sVar5)) {
    pfVar6 = param_2;
    do {
      sVar5 = sVar5 + -1;
      param_2 = pfVar6 + 1;
      fVar1 = *param_3;
      fVar2 = *param_4;
      param_3 = (float *)((int)param_3 + (param_5 & 0xfffffffc));
      param_4 = (float *)((int)param_4 + (param_5 & 0xfffffffc));
      *param_6 = fVar2 * fVar3 + fVar4 * fVar1 * *pfVar6;
      param_6 = (float *)((int)param_6 + (param_7 & 0xfffffffc));
      pfVar6 = param_2;
    } while (-1 < sVar5);
  }
  if (1 < param_9) {
    thunk_FUN_10014590(param_4,(float *)&DAT_1008a870,(float *)&DAT_100383a0,param_5,0,4,param_8);
    thunk_FUN_10014590(param_2,param_3,(float *)&DAT_10037e90,4,param_5,4,param_8);
    thunk_FUN_10014590((float *)&DAT_10037e90,(float *)&DAT_1008a874,(float *)&DAT_10037e90,4,0,4,
                       param_8);
  }
  if (param_9 == 2) {
    thunk_FUN_10014590(param_2,(float *)&DAT_1008a878,param_2,4,0,4,param_8);
    thunk_FUN_10014420((float *)&DAT_10037e90,param_2,(float *)&DAT_10038310,4,param_8);
    thunk_FUN_10014420((float *)&DAT_10037e90,(float *)&DAT_100383a0,(float *)&DAT_10037f20,4,
                       param_8);
    thunk_FUN_100143c0((float *)&DAT_10037f20,(float *)&DAT_10038310,(float *)&DAT_10037f20,4,
                       param_8);
  }
  if (param_9 == 3) {
    thunk_FUN_10014590(param_2,(float *)&DAT_1008a87c,param_2,4,0,4,param_8);
    thunk_FUN_10014590((float *)&DAT_100383a0,(float *)&DAT_1008a880,(float *)&DAT_10038160,4,0,4,
                       param_8);
    thunk_FUN_100143c0(param_2,(float *)&DAT_10038160,(float *)&DAT_10038160,4,param_8);
    thunk_FUN_10014420((float *)&DAT_10037e90,(float *)&DAT_100383a0,(float *)&DAT_10038310,4,
                       param_8);
    thunk_FUN_100143c0((float *)&DAT_10038160,(float *)&DAT_10038310,(float *)&DAT_10037f20,4,
                       param_8);
  }
  if (param_9 == 4) {
    thunk_FUN_10014590(param_2,(float *)&DAT_1008a87c,(float *)&DAT_10038160,4,0,4,param_8);
    thunk_FUN_100143c0((float *)&DAT_100383a0,(float *)&DAT_10038160,(float *)&DAT_10037f20,4,
                       param_8);
  }
  if (param_9 == 5) {
    thunk_FUN_10014130(param_1,param_2,(float *)&DAT_100381f0,4,4,param_8);
    thunk_FUN_10014290((float *)&DAT_100381f0,(float *)&DAT_100381f0,DAT_1008a898,DAT_1008a89c,
                       (double)CONCAT44(DAT_1008a8a4,DAT_1008a8a0),param_8);
    thunk_FUN_10014590((float *)&DAT_100381f0,(float *)&DAT_1008a8b0,(float *)&DAT_100381f0,4,0,4,
                       param_8);
    thunk_FUN_10014360((float *)&DAT_100381f0,(float *)&DAT_100381f0,
                       (double)CONCAT44(DAT_1008a8ac,DAT_1008a8a8),param_8);
    thunk_FUN_10014420((float *)&DAT_1008a888,(float *)&DAT_100381f0,(float *)&DAT_100380d0,0,
                       param_8);
    thunk_FUN_100147c0((float *)&DAT_1008a890,(float *)&DAT_100380d0,(float *)&DAT_10037fb0,0,4,4,
                       param_8);
    thunk_FUN_100143c0((float *)&DAT_1008a88c,(float *)&DAT_10037fb0,(float *)&DAT_10037fb0,0,
                       param_8);
    thunk_FUN_10014590(param_2,(float *)&DAT_1008a884,(float *)&DAT_10038160,4,0,4,param_8);
    thunk_FUN_10014590((float *)&DAT_10038160,(float *)&DAT_10037fb0,(float *)&DAT_10038280,4,4,4,
                       param_8);
    thunk_FUN_100143c0((float *)&DAT_100383a0,(float *)&DAT_10038280,(float *)&DAT_10037f20,4,
                       param_8);
  }
  if (param_9 == 6) {
    thunk_FUN_10014130(param_1,param_2,(float *)&DAT_100381f0,4,4,param_8);
    thunk_FUN_10014290((float *)&DAT_100381f0,(float *)&DAT_100381f0,DAT_1008a898,DAT_1008a89c,
                       (double)CONCAT44(DAT_1008a8a4,DAT_1008a8a0),param_8);
    thunk_FUN_10014590((float *)&DAT_100381f0,(float *)&DAT_1008a8b0,(float *)&DAT_100381f0,4,0,4,
                       param_8);
    thunk_FUN_10014360((float *)&DAT_100381f0,(float *)&DAT_100381f0,
                       (double)CONCAT44(DAT_1008a8ac,DAT_1008a8a8),param_8);
    thunk_FUN_10014420((float *)&DAT_1008a888,(float *)&DAT_100381f0,(float *)&DAT_100380d0,0,
                       param_8);
    thunk_FUN_100147c0((float *)&DAT_1008a890,(float *)&DAT_100380d0,(float *)&DAT_10037fb0,0,4,4,
                       param_8);
    thunk_FUN_100143c0((float *)&DAT_1008a88c,(float *)&DAT_10037fb0,(float *)&DAT_10037fb0,0,
                       param_8);
    thunk_FUN_10014590(param_2,(float *)&DAT_1008a884,(float *)&DAT_10038160,4,0,4,param_8);
    thunk_FUN_10014590((float *)&DAT_10038160,(float *)&DAT_10037fb0,(float *)&DAT_10038280,4,4,4,
                       param_8);
    thunk_FUN_10014420((float *)&DAT_100383a0,(float *)&DAT_10037e90,(float *)&DAT_10038160,4,
                       param_8);
    thunk_FUN_100143c0((float *)&DAT_10038160,(float *)&DAT_10038280,(float *)&DAT_10037f20,4,
                       param_8);
  }
  if (1 < param_9) {
    thunk_FUN_100146c0((undefined4 *)&DAT_10037f20,param_6,param_8,4,param_7);
  }
  if (param_9 == 100) {
    thunk_FUN_100146c0(param_4,param_6,param_8,param_5,param_7);
  }
  if ((param_9 == 0x65) && (sVar5 = (short)param_8 + -1, -1 < sVar5)) {
    do {
      sVar5 = sVar5 + -1;
      fVar3 = *param_4;
      if (*param_4 <= *param_3 * *param_2) {
        fVar3 = *param_3 * *param_2;
      }
      *param_6 = fVar3;
      param_6 = (float *)((int)param_6 + (param_7 & 0xfffffffc));
      param_4 = (float *)((int)param_4 + (param_5 & 0xfffffffc));
      param_3 = (float *)((int)param_3 + (param_5 & 0xfffffffc));
      param_2 = param_2 + 1;
    } while (-1 < sVar5);
  }
  return;
}


