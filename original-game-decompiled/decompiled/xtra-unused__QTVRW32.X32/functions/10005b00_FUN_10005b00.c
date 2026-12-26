
/* ==== FUN_10005b00 @ 10005b00 ==== 
 * signature: int __cdecl FUN_10005b00(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10005b00-10005b99
 */

int __cdecl FUN_10005b00(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100059b0(param_1,(int *)&DAT_100152c8), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(code *)param_2)(&DAT_100152c8,1,0x58,FUN_10005de0,FUN_10005e30,param_4);
    }
    if (((iVar2 == 0) && (param_3 != (undefined *)0x0)) &&
       (iVar2 = (*(code *)param_3)(&DAT_100152c8,1,&DAT_100152b8,1,FUN_100057d0,param_4), iVar2 == 0
       )) {
      iVar2 = (*(code *)param_3)(&DAT_100152c8,1,&DAT_100150c8,1,FUN_10005920,param_4);
    }
  }
  return iVar2;
}


