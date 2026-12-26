
/* ==== FUN_1000111e @ 1000111e ==== 
 * signature: int __stdcall FUN_1000111e(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 1000111e-100011d2
 */

int FUN_1000111e(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001011(param_1,(int *)&DAT_10006330), iVar1 != 0)) {
    iVar2 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar2 = (*(code *)param_2)(&DAT_10006330,1,0x18,FUN_10001341,FUN_10001346,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10006330,1,&DAT_100060a0,1,FUN_100013d6,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_10006330,1,&DAT_10006190,1,FUN_10001608,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_10006330,1,&DAT_100061a0,1,FUN_100016f6,param_4);
    }
  }
  return iVar2;
}


