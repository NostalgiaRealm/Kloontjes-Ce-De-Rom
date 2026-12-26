
/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: int __cdecl FUN_10001170(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001170-10001229
 */

int __cdecl FUN_10001170(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10001020(param_1,(int *)&DAT_10005080), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_10005080,1,0x30,FUN_100015e0,FUN_100015f0,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10005080,1,&DAT_100050c0,1,FUN_100016d0,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_10005080,1,&DAT_100050d0,1,FUN_10001850,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_10005080,1,&DAT_100051e0,1,FUN_10001a10,param_4);
    }
  }
  return iVar2;
}


