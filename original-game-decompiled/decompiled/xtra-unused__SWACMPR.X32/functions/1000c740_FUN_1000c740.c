
/* ==== FUN_1000c740 @ 1000c740 ==== 
 * signature: undefined __thiscall FUN_1000c740(void * this, uint * param_1, float * param_2, int param_3)
 * body: 1000c740-1000c7e8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_1000c740(void *this,uint *param_1,float *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_100253dc == 0) {
    FUN_1000c6d0(this);
    DAT_100253dc = 1;
  }
  if (0 < param_3) {
    while( true ) {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar4 = uVar1 & 0x7fffc0 | 0x800000;
      iVar3 = (int)uVar4 >> 0xf;
      param_3 = param_3 + -1;
      fVar2 = ((float)(&DAT_100374c0)[iVar3] * _DAT_100380c8 +
              (*(float *)(&DAT_100374c4 + iVar3 * 4) - (float)(&DAT_100374c0)[iVar3]) *
              _DAT_100380cc * (float)(((int)uVar4 >> 6) + iVar3 * -0x200)) *
              *(float *)((int)&DAT_10037cc8 + ((uVar1 & 0x7f800000) >> 0x15));
      if (param_3 == 0) break;
      *param_2 = fVar2;
      param_2 = param_2 + 1;
    }
    *param_2 = fVar2;
  }
  return;
}


