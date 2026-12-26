
/* ==== FUN_10003960 @ 10003960 ==== 
 * signature: int __cdecl FUN_10003960(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003960-10003ace
 */

int __cdecl FUN_10003960(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003810(param_1,(int *)&DAT_1000e288), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000e288,1,0x1e08,FUN_10003d60,FUN_10003d90,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000e288,1,&DAT_1000e298,1,FUN_10003e30,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003810(param_1,(int *)&DAT_1000e338), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000e338,1,0x18,FUN_10003680,FUN_10003690,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_1000e338,1,&DAT_1000e0e8,1,FUN_10003730,param_4), iVar1 != 0
       )) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10003810(param_1,(int *)&DAT_1000e318), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_1000e318,1,0xa0,FUN_100016b0,FUN_100016d0,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_1000e318,1,&DAT_1000e328,1,FUN_10001620,param_4);
    }
  }
  return iVar1;
}


