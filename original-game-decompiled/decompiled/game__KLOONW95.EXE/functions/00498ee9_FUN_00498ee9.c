
/* ==== FUN_00498ee9 @ 00498ee9 ==== 
 * signature: uint __stdcall FUN_00498ee9(short param_1, byte * param_2)
 * body: 00498ee9-00498f58
 */

uint FUN_00498ee9(short param_1,byte *param_2)

{
  char cVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined4 unaff_EBP;
  int local_120 [70];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_00498eac(&param_1);
  local_6 = param_1;
  cVar1 = FUN_004b8ddf(local_120,param_2,2,4,1,0x104);
  uVar2 = CONCAT22(extraout_var,0xffd5);
  if (cVar1 != '\0') {
    FUN_004ea75b(local_6);
    FUN_004ea711(local_6);
    FUN_004eadc5();
    uVar2 = FUN_004ea95a(local_120,0xa0000,&local_6,0);
  }
  return uVar2;
}


