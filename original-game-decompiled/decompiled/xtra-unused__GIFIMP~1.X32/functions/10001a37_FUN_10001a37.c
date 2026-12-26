
/* ==== FUN_10001a37 @ 10001a37 ==== 
 * signature: undefined __cdecl FUN_10001a37(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10001a37-10001afa
 */

void __cdecl FUN_10001a37(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == (int *)0x0) ||
     ((((*param_1 == 0x4ae48c03 && (param_1[1] == 0x11cf703f)) && (param_1[2] == -0x55ff455f)) &&
      (param_1[3] == -0x5a35a000)))) {
    if (param_2 == (undefined *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)param_2)(&DAT_1000d3c0,1,0xc10,FUN_100012ab,FUN_10001304,param_4);
    }
    if (((iVar1 == 0) && (param_3 != (undefined *)0x0)) &&
       ((iVar1 = (*(code *)param_3)(&DAT_1000d3c0,1,&DAT_1000d1f0,1,FUN_10001071,param_4),
        iVar1 == 0 &&
        (iVar1 = (*(code *)param_3)(&DAT_1000d3c0,1,&DAT_1000d200,1,FUN_1000116d,param_4),
        iVar1 == 0)))) {
      (*(code *)param_3)(&DAT_1000d3c0,1,&DAT_1000d100,1,FUN_1000124d,param_4);
    }
  }
  return;
}


