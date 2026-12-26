
/* ==== FUN_1090_0000 @ 1090:0000 ==== 
 * signature: undefined __stdcall16far FUN_1090_0000(int * param_1, uint * param_2, undefined2 param_3, uint * param_4, undefined2 param_5)
 * body: 1090:0000-1090:009a;1090:009c-1090:00a4;1090:00a6-1090:00b0;1090:00b2-1090:0162
 */

/* WARNING: Removing unreachable block (ram,0x1090008a) */
/* WARNING: Removing unreachable block (ram,0x10900132) */

void __stdcall16far
FUN_1090_0000(int *param_1,uint *param_2,undefined2 param_3,uint *param_4,undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 uStack_1c;
  long lStack_18;
  long lStack_14;
  
                    /* Segment:    19
                       Offset:     000f2200
                       Length:     0588
                       Min Alloc:  0588
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  piVar4 = (int *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2[3] - param_2[1] == 0) {
    param_4[1] = 0;
  }
  else {
    lStack_14 = (long)(int)(param_2[3] - param_2[1]);
    lStack_18 = (long)(piVar4[3] - piVar4[1]);
    uVar1 = param_2[1];
    uVar2 = param_4[1];
    uStack_1c = CONCAT22((((int)uVar2 >> 0xf) - ((int)uVar1 >> 0xf)) - (uint)(uVar2 < uVar1),
                         uVar2 - uVar1);
    uVar3 = (uStack_1c * lStack_18) / lStack_14 + (long)piVar4[1];
    if (((long)uVar3 < -0x10000) || ((0x7fffffff < uVar3 && ((uint)uVar3 < 0x8001)))) {
      param_4[1] = 0x8001;
    }
    else if ((long)uVar3 < 0x8000) {
      param_4[1] = (uint)uVar3;
    }
    else {
      param_4[1] = 0x7fff;
    }
  }
  if (param_2[2] - *param_2 == 0) {
    *param_4 = 0;
  }
  else {
    lStack_14 = (long)(int)(param_2[2] - *param_2);
    lStack_18 = (long)(piVar4[2] - *param_1);
    uVar1 = *param_2;
    uVar2 = *param_4;
    uStack_1c = CONCAT22((((int)uVar2 >> 0xf) - ((int)uVar1 >> 0xf)) - (uint)(uVar2 < uVar1),
                         uVar2 - uVar1);
    uVar3 = (uStack_1c * lStack_18) / lStack_14 + (long)*param_1;
    if (((long)uVar3 < -0x10000) || ((0x7fffffff < uVar3 && ((uint)uVar3 < 0x8001)))) {
      *param_4 = 0x8001;
    }
    else if ((long)uVar3 < 0x8000) {
      *param_4 = (uint)uVar3;
    }
    else {
      *param_4 = 0x7fff;
    }
  }
  return;
}


