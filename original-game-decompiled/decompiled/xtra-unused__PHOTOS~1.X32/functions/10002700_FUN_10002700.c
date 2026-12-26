
/* ==== FUN_10002700 @ 10002700 ==== 
 * signature: int __cdecl FUN_10002700(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10002700-100027b9
 */

int __cdecl FUN_10002700(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100025b0(param_1,(int *)&DAT_1000c318), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_1000c318,1,0x18,FUN_10002a00,FUN_10002a10,param_4);
    }
    if ((((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
        (iVar2 = (*(code *)param_3)(&DAT_1000c318,1,&DAT_1000c0b8,1,FUN_10002ae0,param_4),
        iVar2 == 0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_1000c318,1,&DAT_1000c1a8,1,FUN_10002d90,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_1000c318,1,&DAT_1000c1b8,1,FUN_10002ec0,param_4);
    }
  }
  return iVar2;
}


