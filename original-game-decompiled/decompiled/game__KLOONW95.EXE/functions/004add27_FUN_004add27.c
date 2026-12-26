
/* ==== FUN_004add27 @ 004add27 ==== 
 * signature: int __stdcall FUN_004add27(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 004add27-004adda1
 */

int FUN_004add27(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00504780(param_1,(int *)&DAT_00524008), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_00524008,1,0x18,FUN_004adf35,FUN_004adf3a,param_4);
    }
    if ((iVar2 == 0) && (param_3 != (undefined *)0x0)) {
      iVar2 = (*(code *)param_3)(&DAT_00524008,1,&DAT_00523ff8,1,FUN_004adb9d,param_4);
    }
  }
  return iVar2;
}


