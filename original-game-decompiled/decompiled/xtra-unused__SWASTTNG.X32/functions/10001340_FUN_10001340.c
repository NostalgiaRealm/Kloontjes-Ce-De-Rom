
/* ==== FUN_10001340 @ 10001340 ==== 
 * signature: int __stdcall FUN_10001340(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001340-1000143c
 */

int FUN_10001340(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) ||
     (iVar1 = thunk_FUN_100011d0(param_1,(int *)&DAT_100062d0), iVar1 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100062d0,1,0x1c,thunk_FUN_100019f0,thunk_FUN_10001a00,param_4)
      ;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((param_3 != (undefined *)0x0) &&
       (iVar1 = (*(code *)param_3)(&DAT_100062d0,1,&DAT_100060a0,1,thunk_FUN_100022e0,param_4),
       iVar1 != 0)) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if ((param_1 == (int *)0x0) ||
     (iVar2 = thunk_FUN_100011d0(param_1,(int *)&DAT_100062e0), iVar2 != 0)) {
    iVar1 = 0;
    if (param_2 != (undefined *)0x0) {
      iVar1 = (*(code *)param_2)(&DAT_100062e0,1,0x1c,thunk_FUN_10001ac0,thunk_FUN_10001ad0,param_4)
      ;
    }
    if ((iVar1 == 0) && (param_3 != (undefined *)0x0)) {
      iVar1 = (*(code *)param_3)(&DAT_100062e0,1,&DAT_100062f0,1,thunk_FUN_10002450,param_4);
    }
  }
  return iVar1;
}


