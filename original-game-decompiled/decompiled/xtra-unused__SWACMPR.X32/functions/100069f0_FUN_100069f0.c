
/* ==== FUN_100069f0 @ 100069f0 ==== 
 * signature: int __stdcall FUN_100069f0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100069f0-10006a8b
 */

int FUN_100069f0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100068a0(param_1,(int *)&DAT_100212b0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_100212b0,1,0x3e,FUN_10006df0,FUN_10006e30,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_100212b0,1,&DAT_10021270,1,FUN_10006670,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_100212b0,1,&DAT_100211b0,1,FUN_100067e0,param_4);
    }
  }
  return iVar2;
}


