
/* ==== FUN_15e0_d04c @ 15e0:d04c ==== 
 * signature: long __stdcall16far FUN_15e0_d04c(int * param_1, undefined2 param_2, long param_3, long param_4, undefined4 param_5)
 * body: 15e0:d04c-15e0:d0a2
 */

long __stdcall16far
FUN_15e0_d04c(int *param_1,undefined2 param_2,long param_3,long param_4,undefined4 param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_2c [19];
  long local_6;
  
  iVar1 = 0;
  local_6 = param_4;
  do {
    iVar1 = FUN_15e0_cb78((int *)CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,local_2c),
                          param_3,&local_6,unaff_SS,param_5,iVar1);
  } while (iVar1 != 0x12);
  if (param_1[0x109] != 0) {
    *param_1 = 0;
    param_1[0x84] = 0;
  }
  return local_6;
}


