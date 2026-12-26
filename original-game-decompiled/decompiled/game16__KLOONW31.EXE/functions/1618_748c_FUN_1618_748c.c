
/* ==== FUN_1618_748c @ 1618:748c ==== 
 * signature: undefined __stdcall16far FUN_1618_748c(long * param_1, undefined2 param_2, char param_3, int param_4)
 * body: 1618:748c-1618:7504
 */

void __stdcall16far FUN_1618_748c(long *param_1,undefined2 param_2,char param_3,int param_4)

{
  undefined2 unaff_SS;
  uint local_14;
  undefined2 uStack_12;
  long *plStack_10;
  undefined2 uStack_e;
  uint local_c;
  undefined2 uStack_a;
  long *plStack_8;
  undefined2 uStack_6;
  
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  plStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_1058_0000();
  local_14 = DAT_1620_bcbe;
  uStack_12 = DAT_1620_bcc0;
  plStack_10 = DAT_1620_bcc2;
  uStack_e = DAT_1620_bcc4;
  FUN_15f8_7f54((long *)CONCAT22(param_2,param_1),param_3,param_4,
                (uint *)CONCAT22(unaff_SS,&local_c),(uint *)CONCAT22(unaff_SS,&local_14));
  FUN_11c8_0062();
  FUN_1058_078a(CONCAT22(uStack_a,local_c),(long *)CONCAT22(uStack_6,plStack_8));
  return;
}


