
/* ==== FUN_0046244d @ 0046244d ==== 
 * signature: int __stdcall FUN_0046244d(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 0046244d-004624e3
 */

int FUN_0046244d(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00504780(param_1,(int *)&DAT_00523f48), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00523f48,1,0x1c,FUN_0046279a,FUN_0046279f,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_00523f48,1,&DAT_005241d8,1,FUN_004621c2,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_00523f48,1,&DAT_005236d8,1,FUN_004622e1,param_4);
    }
  }
  return iVar2;
}


