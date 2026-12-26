
/* ==== FUN_00502d3a @ 00502d3a ==== 
 * signature: int __stdcall FUN_00502d3a(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 00502d3a-00502dd0
 */

int FUN_00502d3a(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_00504780(param_1,(int *)&DAT_005243a8), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_005243a8,1,0x3a,FUN_00502720,FUN_00502772,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_005243a8,1,&DAT_00524198,1,FUN_00502ab7,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_005243a8,1,&DAT_005236d8,1,FUN_00502bce,param_4);
    }
  }
  return iVar2;
}


