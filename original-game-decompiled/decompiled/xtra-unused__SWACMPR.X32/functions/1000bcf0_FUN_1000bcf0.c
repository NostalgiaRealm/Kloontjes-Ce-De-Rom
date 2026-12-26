
/* ==== FUN_1000bcf0 @ 1000bcf0 ==== 
 * signature: undefined __stdcall FUN_1000bcf0(void)
 * body: 1000bcf0-1000bd70
 */

void FUN_1000bcf0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    iVar1 = iVar3 + -0x80;
    iVar2 = 0x80 - iVar3;
    iVar3 = iVar3 + 1;
    fVar5 = (float10)1.4426950408889634 * (float10)iVar1 * (float10)0.129965096355;
    fVar6 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar6);
    fVar5 = (float10)fscale((float10)1 + fVar5,fVar6);
    *(float *)((int)&DAT_10065a70 + iVar4) = (float)fVar5;
    fVar5 = (float10)1.4426950408889634 * (float10)iVar2 * (float10)0.17328679514;
    fVar6 = ROUND(fVar5);
    fVar5 = (float10)f2xm1(fVar5 - fVar6);
    fVar5 = (float10)fscale((float10)1 + fVar5,fVar6);
    if (0x3ff < iVar4 + 4) break;
    *(float *)((int)&DAT_1005d670 + iVar4) = (float)fVar5;
    iVar4 = iVar4 + 4;
  }
  *(float *)((int)&DAT_1005d670 + iVar4) = (float)fVar5;
  return;
}


