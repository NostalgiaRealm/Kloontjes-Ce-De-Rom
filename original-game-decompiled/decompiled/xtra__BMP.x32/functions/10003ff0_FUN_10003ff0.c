
/* ==== FUN_10003ff0 @ 10003ff0 ==== 
 * signature: int __cdecl FUN_10003ff0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10003ff0-10004109
 */

int __cdecl FUN_10003ff0(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10003ea0(param_1,(int *)&DAT_1000a300), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1000a300,1,0x50,FUN_10004350,FUN_10004380,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a190,1,FUN_10003850,param_4),
        iVar2 == 0)) &&
       (((iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a1b0,1,FUN_10003970,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a1d0,1,FUN_10003a90,param_4),
         iVar2 == 0)) &&
        ((iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a1a0,1,FUN_10003bb0,param_4),
         iVar2 == 0 &&
         (iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a0a0,1,FUN_10003cd0,param_4),
         iVar2 == 0)))))) {
      iVar2 = (*(code *)param_3)(&DAT_1000a300,1,&DAT_1000a2d0,1,FUN_10003df0,param_4);
    }
  }
  return iVar2;
}


