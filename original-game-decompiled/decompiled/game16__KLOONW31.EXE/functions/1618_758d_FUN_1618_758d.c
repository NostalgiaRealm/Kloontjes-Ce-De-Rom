
/* ==== FUN_1618_758d @ 1618:758d ==== 
 * signature: undefined __stdcall16far FUN_1618_758d(uint * param_1, undefined2 param_2, char param_3, int param_4)
 * body: 1618:758d-1618:75e3
 */

void __stdcall16far FUN_1618_758d(uint *param_1,undefined2 param_2,char param_3,int param_4)

{
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined2 uStack_a;
  long *plStack_8;
  undefined2 uStack_6;
  
  local_c = DAT_1620_bcbe;
  uStack_a = DAT_1620_bcc0;
  plStack_8 = DAT_1620_bcc2;
  uStack_6 = DAT_1620_bcc4;
  FUN_1058_0000();
  FUN_15f8_8556((uint *)CONCAT22(param_2,param_1),param_3,param_4,
                (long *)CONCAT22(unaff_SS,&local_c));
  FUN_1058_078a(CONCAT22(uStack_a,local_c),(long *)CONCAT22(uStack_6,plStack_8));
  return;
}


