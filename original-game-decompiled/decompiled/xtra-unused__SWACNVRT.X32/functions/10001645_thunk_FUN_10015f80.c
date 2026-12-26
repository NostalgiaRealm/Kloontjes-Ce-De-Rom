
/* ==== thunk_FUN_10015f80 @ 10001645 ==== 
 * signature: float __stdcall thunk_FUN_10015f80(int param_1, int param_2)
 * body: 10001645-10001649
 * thunk to: FUN_10015f80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float thunk_FUN_10015f80(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  float extraout_EDX;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_ID;
  float10 fVar3;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  uint uStack_4;
  
  uVar2 = 0;
  _DAT_1003e010 = DAT_10086514;
  if (DAT_1008c9ec == 0) {
    fVar3 = (float10)param_1 / (float10)param_2;
    _DAT_1003e014 = DAT_10086514;
  }
  else {
    __adj_fdiv_m32i();
    uVar2 = extraout_ECX;
    _DAT_1003e014 = extraout_EDX;
    fVar3 = extraout_ST0;
  }
  DAT_1003dfe0 = 5;
  _DAT_1003e020 = DAT_100864d4;
  _DAT_1008651c = (float)(fVar3 * (float10)576.0);
  DAT_1003e01c = DAT_100864d4 * 0.25;
  DAT_1003dff4 = DAT_100864cc * 0.25;
  _DAT_1003dffc = DAT_100864cc;
  DAT_1003dff8 = DAT_100864cc * 0.75;
  _DAT_1003e000 = DAT_100864cc * 2.0;
  fVar1 = DAT_100864d4;
  _DAT_1003dff0 = uVar2;
  _DAT_1003e018 = uVar2;
  _DAT_1003e030 = uVar2;
  if (DAT_1008c9ec == 0) {
    fVar3 = -(float10)DAT_10086514 / ((float10)DAT_1003dff8 - (float10)DAT_1003dff4);
  }
  else {
    fVar3 = FUN_10023b7b();
    uVar2 = extraout_ECX_00;
  }
  _DAT_1003e034 = (float)fVar3;
  if (DAT_1008c9ec == 0) {
    fVar3 = (float10)DAT_1003e01c / ((float10)DAT_100864cc - (float10)DAT_1003dff8);
  }
  else {
    fVar1 = (float)__adj_fdivr_m32((uint)DAT_1003e01c);
    uVar2 = extraout_ECX_01;
    fVar3 = extraout_ST0_00;
  }
  _DAT_1003e038 = (float)fVar3;
  uStack_4 = (uint)((in_NT & 1) != 0) * 0x4000 | (uint)SCARRY4((int)&uStack_4,4) * 0x800 |
             (uint)((in_IF & 1) != 0) * 0x200 | (uint)((in_TF & 1) != 0) * 0x100 |
             (uint)((int)&stack0x00000000 < 0) * 0x80 |
             (uint)(&stack0x00000000 == (undefined1 *)0x0) * 0x40 | (uint)((in_AF & 1) != 0) * 0x10
             | 4 | (uint)((undefined1 *)0xfffffffb < &uStack_4) |
             (uint)((in_ID & 1) != 0) * 0x200000 | (uint)((in_AC & 1) != 0) * 0x40000;
  _DAT_1003e040 = uVar2;
  if (DAT_1008c9ec == 0) {
    fVar3 = ((float10)DAT_100864d4 - (float10)DAT_1003e01c) /
            ((float10)_DAT_1003e000 - (float10)DAT_100864cc);
  }
  else {
    fVar3 = FUN_10023b7b();
  }
  _DAT_1003e03c = (float)fVar3;
  return fVar1;
}


