
/* ==== FUN_10001e80 @ 10001e80 ==== 
 * signature: undefined __stdcall FUN_10001e80(float * param_1, float * param_2, float * param_3, float * param_4, uint param_5, float * param_6, uint param_7, int param_8, int param_9)
 * body: 10001e80-10002369
 */

void FUN_10001e80(float *param_1,float *param_2,float *param_3,float *param_4,uint param_5,
                 float *param_6,uint param_7,int param_8,int param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  float *pfVar6;
  
  if (param_9 == 0) {
    FUN_10008980(param_3,param_2,param_6,param_5,4,param_7,param_8);
  }
  fVar4 = DAT_100220f4;
  fVar3 = DAT_100220f0;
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
    FUN_10008980(param_4,(float *)&DAT_100220f8,(float *)&DAT_100772e0,param_5,0,4,param_8);
    FUN_10008980(param_2,param_3,(float *)&DAT_10077400,4,param_5,4,param_8);
    FUN_10008980((float *)&DAT_10077400,(float *)&DAT_100220fc,(float *)&DAT_10077400,4,0,4,param_8)
    ;
  }
  if (param_9 == 2) {
    FUN_10008980(param_2,(float *)&DAT_10022100,param_2,4,0,4,param_8);
    FUN_10008930((float *)&DAT_10077400,param_2,(float *)&DAT_100776d0,4,param_8);
    FUN_10008930((float *)&DAT_10077400,(float *)&DAT_100772e0,(float *)&DAT_10077490,4,param_8);
    FUN_100088e0((float *)&DAT_10077490,(float *)&DAT_100776d0,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 3) {
    FUN_10008980(param_2,(float *)&DAT_10022104,param_2,4,0,4,param_8);
    FUN_10008980((float *)&DAT_100772e0,(float *)&DAT_10022108,(float *)&DAT_10077760,4,0,4,param_8)
    ;
    FUN_100088e0(param_2,(float *)&DAT_10077760,(float *)&DAT_10077760,4,param_8);
    FUN_10008930((float *)&DAT_10077400,(float *)&DAT_100772e0,(float *)&DAT_100776d0,4,param_8);
    FUN_100088e0((float *)&DAT_10077760,(float *)&DAT_100776d0,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 4) {
    FUN_10008980(param_2,(float *)&DAT_10022104,(float *)&DAT_10077760,4,0,4,param_8);
    FUN_100088e0((float *)&DAT_100772e0,(float *)&DAT_10077760,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 5) {
    FUN_10008790(param_1,param_2,(float *)&DAT_10077520,4,4,param_8);
    FUN_10008800((float *)&DAT_10077520,(float *)&DAT_10077520,DAT_10022120,DAT_10022124,
                 (double)CONCAT44(DAT_1002212c,DAT_10022128),param_8);
    FUN_10008980((float *)&DAT_10077520,(float *)&DAT_10022138,(float *)&DAT_10077520,4,0,4,param_8)
    ;
    FUN_10008890((float *)&DAT_10077520,(float *)&DAT_10077520,
                 (double)CONCAT44(DAT_10022134,DAT_10022130),param_8);
    FUN_10008930((float *)&DAT_10022110,(float *)&DAT_10077520,(float *)&DAT_100775b0,0,param_8);
    FUN_10008b40((float *)&DAT_10022118,(float *)&DAT_100775b0,(float *)&DAT_10077640,0,4,4,param_8)
    ;
    FUN_100088e0((float *)&DAT_10022114,(float *)&DAT_10077640,(float *)&DAT_10077640,0,param_8);
    FUN_10008980(param_2,(float *)&DAT_1002210c,(float *)&DAT_10077760,4,0,4,param_8);
    FUN_10008980((float *)&DAT_10077760,(float *)&DAT_10077640,(float *)&DAT_10077370,4,4,4,param_8)
    ;
    FUN_100088e0((float *)&DAT_100772e0,(float *)&DAT_10077370,(float *)&DAT_10077490,4,param_8);
  }
  if (param_9 == 6) {
    FUN_10008790(param_1,param_2,(float *)&DAT_10077520,4,4,param_8);
    FUN_10008800((float *)&DAT_10077520,(float *)&DAT_10077520,DAT_10022120,DAT_10022124,
                 (double)CONCAT44(DAT_1002212c,DAT_10022128),param_8);
    FUN_10008980((float *)&DAT_10077520,(float *)&DAT_10022138,(float *)&DAT_10077520,4,0,4,param_8)
    ;
    FUN_10008890((float *)&DAT_10077520,(float *)&DAT_10077520,
                 (double)CONCAT44(DAT_10022134,DAT_10022130),param_8);
    FUN_10008930((float *)&DAT_10022110,(float *)&DAT_10077520,(float *)&DAT_100775b0,0,param_8);
    FUN_10008b40((float *)&DAT_10022118,(float *)&DAT_100775b0,(float *)&DAT_10077640,0,4,4,param_8)
    ;
    FUN_100088e0((float *)&DAT_10022114,(float *)&DAT_10077640,(float *)&DAT_10077640,0,param_8);
    FUN_10008980(param_2,(float *)&DAT_1002210c,(float *)&DAT_10077760,4,0,4,param_8);
    FUN_10008980((float *)&DAT_10077760,(float *)&DAT_10077640,(float *)&DAT_10077370,4,4,4,param_8)
    ;
    FUN_10008930((float *)&DAT_100772e0,(float *)&DAT_10077400,(float *)&DAT_10077760,4,param_8);
    FUN_100088e0((float *)&DAT_10077760,(float *)&DAT_10077370,(float *)&DAT_10077490,4,param_8);
  }
  if (1 < param_9) {
    FUN_10008a70((undefined4 *)&DAT_10077490,param_6,param_8,4,param_7);
  }
  if (param_9 == 100) {
    FUN_10008a70(param_4,param_6,param_8,param_5,param_7);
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


