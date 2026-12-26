
/* ==== FUN_10001646 @ 10001646 ==== 
 * signature: int __stdcall FUN_10001646(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001646-100017b4
 */

int FUN_10001646(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001539(param_1,(int *)&DAT_10014880), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10014880,0x1000280,0x18,FUN_100038a6,FUN_100038ba,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_10014880,0x1000280,&DAT_100143c0,0x1000280,FUN_10003829,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001539(param_1,(int *)&DAT_100148a0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100148a0,0x1000280,0x18,FUN_10003a3e,FUN_10003a4d,param_4);
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100148a0,0x1000280,&DAT_100144c0,0x1000280,FUN_100039c1,
                                   param_4), iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (iVar2 = FUN_10001539(param_1,(int *)&DAT_10014890), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_10014890,0x1000280,0x18,FUN_10001a11,FUN_10001a20,param_4);
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_10014890,0x1000280,&DAT_10014520,0x1000280,FUN_10001994,
                                 param_4);
    }
  }
  return iVar1;
}


