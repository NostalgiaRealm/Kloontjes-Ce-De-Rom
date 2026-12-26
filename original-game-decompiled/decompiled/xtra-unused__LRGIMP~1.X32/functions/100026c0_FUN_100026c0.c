
/* ==== FUN_100026c0 @ 100026c0 ==== 
 * signature: int __cdecl FUN_100026c0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100026c0-100027b9
 */

int __cdecl FUN_100026c0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002570(param_1,(int *)&DAT_1000b320), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1000b320,1,0x20,FUN_10002a00,FUN_10002a10,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b0a0,1,FUN_10002ae0,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b190,1,FUN_10002e10,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b1a0,1,FUN_10002f30,param_4),
         iVar2 == 0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b1b0,1,FUN_10003670,param_4),
        iVar2 == 0)))) {
      iVar2 = (*(code *)param_3)(&DAT_1000b320,1,&DAT_1000b2f0,1,FUN_10003d90,param_4);
    }
  }
  return iVar2;
}


