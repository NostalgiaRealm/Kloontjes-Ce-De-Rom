
/* ==== FUN_1618_7396 @ 1618:7396 ==== 
 * signature: undefined __stdcall16far FUN_1618_7396(char param_1, long * param_2, undefined2 param_3, char param_4, int param_5, int param_6)
 * body: 1618:7396-1618:7447
 */

void __stdcall16far
FUN_1618_7396(char param_1,long *param_2,undefined2 param_3,char param_4,int param_5,int param_6)

{
  undefined2 unaff_SS;
  uint local_14;
  undefined2 uStack_12;
  long *plStack_10;
  undefined2 uStack_e;
  uint local_c;
  undefined2 local_a;
  long *local_8;
  undefined2 local_6;
  
  if (param_1 == '\0') {
    local_c = DAT_1620_bcbe;
    local_a = DAT_1620_bcc0;
    local_8 = DAT_1620_bcc2;
    local_6 = DAT_1620_bcc4;
    FUN_1058_0000();
  }
  else {
    local_c = 4;
    local_a = 0;
    local_8 = (long *)0x0;
    local_6 = 0;
  }
  local_14 = DAT_1620_bcbe;
  uStack_12 = DAT_1620_bcc0;
  plStack_10 = DAT_1620_bcc2;
  uStack_e = DAT_1620_bcc4;
  FUN_1058_0000();
  FUN_15f8_6f0c((long *)CONCAT22(param_3,param_2),param_4,param_5,param_6,
                (uint *)CONCAT22(unaff_SS,&local_14),(int *)CONCAT22(unaff_SS,&local_c));
  FUN_1058_078a(CONCAT22(uStack_12,local_14),(long *)CONCAT22(uStack_e,plStack_10));
  FUN_1058_078a(CONCAT22(local_a,local_c),(long *)CONCAT22(local_6,local_8));
  return;
}


