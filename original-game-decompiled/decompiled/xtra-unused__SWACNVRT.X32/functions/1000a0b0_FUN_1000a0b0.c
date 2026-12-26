
/* ==== FUN_1000a0b0 @ 1000a0b0 ==== 
 * signature: float10 __thiscall FUN_1000a0b0(undefined4 param_1, uint param_2)
 * body: 1000a0b0-1000a130
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall FUN_1000a0b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_10084744 == 0) {
    FUN_1000a020(param_1);
    DAT_10084744 = 1;
  }
  uVar1 = param_2 & 0x7fffc0 | 0x800000;
  iVar2 = (int)uVar1 >> 0xf;
  return ((float10)(float)(&DAT_1002e4a0)[iVar2] * (float10)_DAT_1002f0a8 +
         ((float10)*(float *)(&DAT_1002e4a4 + iVar2 * 4) - (float10)(float)(&DAT_1002e4a0)[iVar2]) *
         (float10)_DAT_1002f0ac * (float10)(((int)uVar1 >> 6) + iVar2 * -0x200)) *
         (float10)*(float *)((int)&DAT_1002eca8 + ((param_2 & 0x7f800000) >> 0x15));
}


