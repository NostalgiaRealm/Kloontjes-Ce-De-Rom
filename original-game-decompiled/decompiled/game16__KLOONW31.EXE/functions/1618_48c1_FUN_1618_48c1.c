
/* ==== FUN_1618_48c1 @ 1618:48c1 ==== 
 * signature: undefined1 __stdcall16far FUN_1618_48c1(char param_1, uint * param_2, int param_3, int param_4, uint param_5)
 * body: 1618:48c1-1618:49cf
 */

undefined1 __stdcall16far
FUN_1618_48c1(char param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  uint local_14;
  undefined2 local_12;
  long *local_10;
  undefined2 local_e;
  uint local_c;
  undefined2 uStack_a;
  long *local_8;
  undefined2 local_6;
  
  if ((param_5 & 0xf) == 6) {
    if (param_1 == '\0') {
      local_14 = DAT_1620_bcbe;
      local_12 = DAT_1620_bcc0;
      local_10 = DAT_1620_bcc2;
      local_e = DAT_1620_bcc4;
      FUN_1058_0000();
    }
    else {
      local_14 = 4;
      local_12 = 0;
      local_10 = (long *)0x0;
      local_e = 0;
    }
  }
  if (((param_3 == 0) && (param_4 == 0)) ||
     (uVar2 = FUN_1618_4630(CONCAT22(param_4,param_3)), (char)uVar2 != '\0')) {
    local_c = DAT_1620_bcbe;
    uStack_a = DAT_1620_bcc0;
    local_8 = DAT_1620_bcc2;
    local_6 = DAT_1620_bcc4;
    FUN_1058_0000();
    if ((param_5 & 0xf) == 6) {
      uVar3 = FUN_1618_47c6((int *)CONCAT22(unaff_SS,&local_14));
      *param_2 = uVar3;
      if (*(int *)0xbd42 == 0) {
        FUN_1058_078a(CONCAT22(local_12,local_14),(long *)CONCAT22(local_e,local_10));
        uVar1 = FUN_15f8_92f2(0x23,param_2,&UNK_10a0_09d0,(uint *)CONCAT22(unaff_SS,&local_c));
        FUN_1058_078a(CONCAT22(uStack_a,local_c),(long *)CONCAT22(local_6,local_8));
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      *param_2 = (uint)local_8;
      ((uint *)param_2)[1] = 0xffff;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


