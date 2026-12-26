
/* ==== FUN_10013ca0 @ 10013ca0 ==== 
 * signature: undefined4 __stdcall FUN_10013ca0(undefined4 param_1, int * param_2)
 * body: 10013ca0-10013d15
 */

undefined4 FUN_10013ca0(undefined4 param_1,int *param_2)

{
  sbyte sVar1;
  
  switch(param_1) {
  case 0:
    sVar1 = 2;
    break;
  case 1:
    sVar1 = 5;
    break;
  case 2:
    sVar1 = 1;
    break;
  case 3:
    sVar1 = 0;
    break;
  case 4:
    sVar1 = 0;
    break;
  case 5:
    sVar1 = 0;
    break;
  case 6:
    sVar1 = 3;
    break;
  case 7:
    sVar1 = 4;
    break;
  default:
    FUN_10004db0(1,0x1001);
    return 0;
  case 0x10:
    sVar1 = 0x10;
  }
  *param_2 = 1 << sVar1;
  return 1;
}


