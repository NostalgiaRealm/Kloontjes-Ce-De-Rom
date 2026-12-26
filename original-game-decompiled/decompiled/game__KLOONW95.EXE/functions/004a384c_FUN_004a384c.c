
/* ==== FUN_004a384c @ 004a384c ==== 
 * signature: uint * __stdcall FUN_004a384c(int param_1)
 * body: 004a384c-004a390a
 */

uint * FUN_004a384c(int param_1)

{
  short sVar1;
  int extraout_EAX;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  uint *puVar4;
  byte local_214 [264];
  byte local_10c [262];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  puVar4 = FUN_004dfe9e(0x53545223,0x194);
  if (extraout_EAX != 0) {
    FUN_00503ab3(local_214,0x194,3);
    if (param_1 == 0x36) {
      sVar1 = FUN_004373a5(*(short *)(DAT_0052e60a + 0x5f1a) + 1,local_214);
      puVar4 = (uint *)(int)sVar1;
    }
    else if (param_1 == 0x37) {
      uVar2 = FUN_0043742b(*(short *)(DAT_0052e60a + 0x5f1a),&local_6);
      if ((char)uVar2 != '\0') {
        FUN_00437269(local_6,local_10c);
        FUN_004f2a61(local_10c,'\0');
        uVar3 = FUN_004b8c43(local_10c,local_214);
        if ((char)uVar3 != '\0') {
          puVar4 = (uint *)0x1;
        }
      }
    }
  }
  return puVar4;
}


