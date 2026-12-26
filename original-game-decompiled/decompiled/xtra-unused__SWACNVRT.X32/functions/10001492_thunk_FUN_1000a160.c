
/* ==== thunk_FUN_1000a160 @ 10001492 ==== 
 * signature: undefined __thiscall thunk_FUN_1000a160(void * this, uint * param_1, float * param_2, int param_3)
 * body: 10001492-10001496
 * thunk to: FUN_1000a160
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall thunk_FUN_1000a160(void *this,uint *param_1,float *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  if (DAT_10084744 == 0) {
    FUN_1000a020(this);
    DAT_10084744 = 1;
  }
  if (0 < param_3) {
    while( true ) {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar3 = uVar1 & 0x7fffc0 | 0x800000;
      iVar4 = (int)uVar3 >> 0xf;
      param_3 = param_3 + -1;
      fVar2 = ((float)(&DAT_1002e4a0)[iVar4] * _DAT_1002f0a8 +
              (*(float *)(&DAT_1002e4a4 + iVar4 * 4) - (float)(&DAT_1002e4a0)[iVar4]) *
              _DAT_1002f0ac * (float)(((int)uVar3 >> 6) + iVar4 * -0x200)) *
              *(float *)((int)&DAT_1002eca8 + ((uVar1 & 0x7f800000) >> 0x15));
      if (param_3 == 0) break;
      *param_2 = fVar2;
      param_2 = param_2 + 1;
    }
    *param_2 = fVar2;
  }
  return;
}


