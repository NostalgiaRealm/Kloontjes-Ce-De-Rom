
/* ==== FUN_1618_75e4 @ 1618:75e4 ==== 
 * signature: undefined __stdcall16far FUN_1618_75e4(char param_1, uint * param_2, undefined2 param_3, char param_4, int param_5, int param_6)
 * body: 1618:75e4-1618:76d8
 */

void __stdcall16far
FUN_1618_75e4(char param_1,uint *param_2,undefined2 param_3,char param_4,int param_5,int param_6)

{
  switch(param_6) {
  case 0:
    FUN_1618_7128((long *)CONCAT22(param_3,param_2),param_4,param_5);
    break;
  case 1:
    FUN_1618_732a(param_2,param_3,(int)param_4,param_5);
    break;
  case 2:
    FUN_1618_7448((undefined4 *)param_2,param_3,param_4,param_5);
    break;
  case 3:
    FUN_1618_748c((long *)param_2,param_3,param_4,param_5);
    break;
  case 4:
    FUN_1618_7505((long *)param_2,param_3,param_4,param_5);
    break;
  case 5:
    FUN_1618_7549((undefined4 *)param_2,param_3,param_4,param_5);
    break;
  case 6:
    FUN_1618_758d(param_2,param_3,param_4,param_5);
    break;
  case 7:
    FUN_15f8_89ca((long *)CONCAT22(param_3,param_2),param_4,param_5);
    break;
  case 8:
    FUN_15f8_8922(param_1,(long *)CONCAT22(param_3,param_2),param_4,param_5);
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    FUN_1618_7396(param_1,(long *)param_2,param_3,param_4,param_5,param_6);
  }
  return;
}


