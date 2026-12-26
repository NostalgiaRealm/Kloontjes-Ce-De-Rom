
/* ==== FUN_10002280 @ 10002280 ==== 
 * signature: int __cdecl FUN_10002280(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002280-10002358
 */

int __cdecl FUN_10002280(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002130(param_1,(int *)&DAT_100133b0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_100133b0,1,600,FUN_10001480,FUN_100014a0,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013200,1,FUN_10001090,param_4),
        iVar2 == 0)) &&
       ((iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013210,1,FUN_100011b0,param_4),
        iVar2 == 0 &&
        (iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013110,1,FUN_100012d0,param_4),
        iVar2 == 0)))) {
      iVar2 = (*(code *)param_3)(&DAT_100133b0,1,&DAT_10013360,1,FUN_100013f0,param_4);
    }
  }
  return iVar2;
}


