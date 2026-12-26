
/* ==== FUN_1418_01c8 @ 1418:01c8 ==== 
 * signature: int __stdcall16far FUN_1418_01c8(undefined2 param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 1418:01c8-1418:01da;1418:01dc-1418:01eb;1418:0202-1418:020a;1418:020c-1418:0214;1418:0216-1418:021e;1418:0220-1418:0228;1418:022a-1418:0232;1418:0234-1418:023c;1418:023e-1418:0262;1418:0264-1418:026c;1418:026e-1418:028b
 */

int __stdcall16far FUN_1418_01c8(undefined2 param_1,undefined2 param_2,int *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_4 == 0 && param_3 == (int *)0x0) goto switchD_1418_01e7_default;
  switch(param_1) {
  case 0:
    bVar2 = *param_3 == 2;
    goto LAB_1418_0275;
  case 1:
    iVar1 = param_3[1];
    break;
  case 2:
    iVar1 = param_3[2];
    break;
  case 3:
    iVar1 = param_3[3];
    break;
  case 4:
    bVar2 = *param_3 == 4;
    goto LAB_1418_0275;
  case 5:
    iVar1 = param_3[4];
    break;
  case 6:
    if (param_3[4] != 0) {
      return param_3[5];
    }
    goto switchD_1418_01e7_default;
  case 7:
    if (param_3[4] == 0) {
      iVar1 = 9999;
    }
    else {
      iVar1 = param_3[6];
    }
    break;
  case 8:
    iVar1 = param_3[7];
    break;
  case 9:
    bVar2 = *param_3 == 3;
LAB_1418_0275:
    if (bVar2) {
      iVar1 = 1;
    }
    else {
switchD_1418_01e7_default:
      iVar1 = 0;
    }
    break;
  case 10:
    iVar1 = param_3[8];
    break;
  default:
    goto switchD_1418_01e7_default;
  }
  return iVar1;
}


