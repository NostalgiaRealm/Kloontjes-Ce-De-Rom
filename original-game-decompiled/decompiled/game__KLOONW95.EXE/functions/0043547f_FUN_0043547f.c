
/* ==== FUN_0043547f @ 0043547f ==== 
 * signature: uint __stdcall FUN_0043547f(short param_1, undefined * param_2)
 * body: 0043547f-00435520
 */

uint FUN_0043547f(short param_1,undefined *param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  int *extraout_EAX;
  undefined2 extraout_var;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  
  DAT_0052e5f0 = 0;
  if ((DAT_0052b0dc != 0) && (uVar3 = FUN_004f786e(param_1), (short)uVar3 != 0)) {
    return uVar3;
  }
  FUN_004dc5bc(&local_8);
  FUN_004dfe9e(0x414c5254,param_1);
  FUN_004a7d82((int)extraout_EAX);
  local_18 = *(undefined4 *)*extraout_EAX;
  local_14 = ((undefined4 *)*extraout_EAX)[1];
  FUN_0043542c(&local_18,(short *)&local_10);
  puVar1 = (undefined4 *)*extraout_EAX;
  *puVar1 = local_10;
  puVar1[1] = local_c;
  FUN_00434dcb();
  FUN_0040e434();
  uVar2 = FUN_00409296(param_1,param_2);
  FUN_0040e43c();
  FUN_004a7d73((int)extraout_EAX);
  FUN_004debdf(local_8);
  return CONCAT22(extraout_var,uVar2);
}


