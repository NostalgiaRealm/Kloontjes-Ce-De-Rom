
/* ==== FUN_10002250 @ 10002250 ==== 
 * signature: int __cdecl FUN_10002250(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002250-10002349
 */

int __cdecl FUN_10002250(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10002100(param_1,(int *)&DAT_1002d348), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1002d348,1,0x24,FUN_10002590,FUN_100025a0,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1002d348,1,&DAT_1002d0c8,1,FUN_10002670,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_1002d348,1,&DAT_1002d1b8,1,FUN_100029a0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1002d348,1,&DAT_1002d1c8,1,FUN_10002ac0,param_4),
         iVar2 == 0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1002d348,1,&DAT_1002d1d8,1,FUN_10003320,param_4),
        iVar2 == 0)))) {
      iVar2 = (*(code *)param_3)(&DAT_1002d348,1,&DAT_1002d318,1,FUN_10003b50,param_4);
    }
  }
  return iVar2;
}


