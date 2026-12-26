
/* ==== FUN_15f8_3e1c @ 15f8:3e1c ==== 
 * signature: undefined __stdcall16far FUN_15f8_3e1c(uint * param_1, int param_2)
 * body: 15f8:3e1c-15f8:3e79
 */

void __stdcall16far FUN_15f8_3e1c(uint *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = (param_2 - *(int *)0xbcc2) * 8 + *piVar1 + *(int *)0xbcba;
  local_a = *(undefined4 *)(iVar2 + -8);
  uStack_6 = *(undefined4 *)(iVar2 + -4);
  *param_1 = 0;
  FUN_15f8_92f2(0x23,param_1,&UNK_11f0_0c80,(uint *)CONCAT22(unaff_SS,&local_a));
  return;
}


