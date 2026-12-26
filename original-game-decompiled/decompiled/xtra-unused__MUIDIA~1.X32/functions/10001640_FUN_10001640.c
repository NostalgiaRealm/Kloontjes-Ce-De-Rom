
/* ==== FUN_10001640 @ 10001640 ==== 
 * signature: undefined4 __stdcall FUN_10001640(undefined4 param_1, int * param_2, int * param_3, void * param_4)
 * body: 10001640-100016c9
 */

undefined4 FUN_10001640(undefined4 param_1,int *param_2,int *param_3,void *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_10018680(param_2,(int *)&DAT_100206b8);
  if (iVar1 != 0) {
    uVar2 = 0;
    switch(param_3[1]) {
    case 1:
      uVar2 = 1;
      break;
    case 2:
      uVar2 = 2;
      break;
    case 3:
      uVar2 = 3;
      break;
    case 4:
      uVar2 = 4;
      break;
    case 5:
      uVar2 = 6;
      break;
    case 6:
      uVar2 = 5;
      break;
    case 7:
      uVar2 = 7;
      break;
    case 8:
      uVar2 = 8;
    }
    if (param_4 != (void *)0x0) {
      FUN_1000a2f0(param_4,uVar2,param_3[2],param_3[3],*param_3);
    }
    return 0;
  }
  return 0x80040004;
}


