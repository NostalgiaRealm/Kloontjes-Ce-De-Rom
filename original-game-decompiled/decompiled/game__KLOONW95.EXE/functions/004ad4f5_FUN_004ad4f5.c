
/* ==== FUN_004ad4f5 @ 004ad4f5 ==== 
 * signature: int __stdcall FUN_004ad4f5(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 004ad4f5-004ad56f
 */

int FUN_004ad4f5(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00504780(param_1,(int *)&DAT_00523fe8), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00523fe8,1,0x18,FUN_004ad703,FUN_004ad708,param_4);
    }
    if ((iVar2 == 0) && (param_3 != (undefined *)0x0)) {
      iVar2 = (*(code *)param_3)(&DAT_00523fe8,1,&DAT_00523fd8,1,FUN_004ad357,param_4);
    }
  }
  return iVar2;
}


