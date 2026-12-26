
/* ==== FUN_1001afe0 @ 1001afe0 ==== 
 * signature: undefined __fastcall FUN_1001afe0(undefined4 param_1, undefined1 param_2)
 * body: 1001afe0-1001aff0;1001b036-1001b04d;1001b053-1001b057
 */

void __fastcall FUN_1001afe0(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 extraout_ECX;
  byte bVar3;
  byte extraout_DL;
  undefined1 extraout_DL_00;
  int unaff_EBP;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  float10 fVar4;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var5;
  float10 extraout_ST1_01;
  undefined5 uVar6;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_1001b181();
    if (iVar1 == 0) {
      FUN_1001d8a6();
      return;
    }
    uVar2 = (ushort)(byte)extraout_ECX;
    if (iVar1 != 2) {
      uVar2 = CONCAT11(0xff,(byte)extraout_ECX);
    }
    param_1 = CONCAT22((short)((uint)extraout_ECX >> 0x10),uVar2);
    in_ST1 = ABS(extraout_ST1_01);
    param_2 = extraout_DL_00;
  }
  log2(in_ST1);
  uVar6 = FUN_1001b13e(param_1,param_2);
  bVar3 = (byte)((uint5)uVar6 >> 0x20);
  fVar4 = (float10)1 + extraout_ST0;
  Var5 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_100333e0 == 1) {
      FUN_1001e391();
      bVar3 = extraout_DL;
      fVar4 = extraout_ST0_00;
      Var5 = extraout_ST1_00;
    }
    else {
      fVar4 = (float10)1 / fVar4;
    }
  }
  if ((bVar3 & 0x40) == 0) {
    fscale(fVar4,Var5);
  }
  FUN_1001d7f8();
  return;
}


