
/* ==== FUN_00491a2c @ 00491a2c ==== 
 * signature: undefined4 __stdcall FUN_00491a2c(uint * param_1, byte * param_2, char param_3)
 * body: 00491a2c-00491ad4
 */

undefined4 FUN_00491a2c(uint *param_1,byte *param_2,char param_3)

{
  char cVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int *piVar2;
  undefined2 extraout_var_01;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_11c [70];
  
  uVar4 = 0xffd5;
  cVar1 = FUN_004b8ddf(local_11c,param_2,2,1,(short)*param_1,0x104);
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = FUN_00491699(param_1);
    if (cVar1 == '\0') {
      return CONCAT22(extraout_var_00,0xffff);
    }
    uVar4 = 0;
    piVar2 = (int *)FUN_004362e1();
    FUN_004363a0(piVar2,1,0,(int)param_3);
    FUN_004363a0(piVar2,0x15,1,1);
    FUN_004363a0(piVar2,2,8,2);
    FUN_004363a0(piVar2,1,10,0);
    FUN_0043618a(*param_1,local_11c,(undefined *)0xffffffff,piVar2);
    FUN_004362e7();
    FUN_00491607(*param_1,8);
    uVar3 = extraout_var_01;
  }
  return CONCAT22(uVar3,uVar4);
}


