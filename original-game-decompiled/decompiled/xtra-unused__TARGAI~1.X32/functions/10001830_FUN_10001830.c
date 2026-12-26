
/* ==== FUN_10001830 @ 10001830 ==== 
 * signature: int __cdecl FUN_10001830(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001830-1000194c
 */

int __cdecl FUN_10001830(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100016e0(param_1,(int *)&DAT_10008300), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_10008300,1,0x868,FUN_10001b90,FUN_10001c30,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_10008190,1,FUN_10001090,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100081b0,1,FUN_100011b0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100081d0,1,FUN_100012d0,param_4),
         iVar2 == 0)) &&
        ((iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100081a0,1,FUN_100013f0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100080a0,1,FUN_10001510,param_4),
         iVar2 == 0)))))) {
      iVar2 = (*(code *)param_3)(&DAT_10008300,1,&DAT_100082d0,1,FUN_10001630,param_4);
    }
  }
  return iVar2;
}


