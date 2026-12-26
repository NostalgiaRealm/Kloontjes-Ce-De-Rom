
/* ==== FUN_1618_7505 @ 1618:7505 ==== 
 * signature: undefined __stdcall16far FUN_1618_7505(long * param_1, undefined2 param_2, char param_3, int param_4)
 * body: 1618:7505-1618:7548
 */

void __stdcall16far FUN_1618_7505(long *param_1,undefined2 param_2,char param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  uStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_15f8_8122((long *)CONCAT22(param_2,param_1),param_3,param_4,
                (long *)CONCAT22(unaff_SS,&local_c));
  FUN_11c8_0062();
  return;
}


