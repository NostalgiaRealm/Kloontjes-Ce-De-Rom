
/* ==== FUN_10002088 @ 10002088 ==== 
 * signature: undefined4 __stdcall FUN_10002088(int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10002088-10002129
 */

undefined4
FUN_10002088(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1[0xc] == param_2) {
    (**(code **)(*param_1 + 0xcc))(param_1,0);
  }
  else if (param_1[0xd] == param_2) {
    (**(code **)(*param_1 + 0xd0))(param_1);
  }
  else if (param_1[0xe] == param_2) {
    (**(code **)(*param_1 + 0xd4))(param_1);
  }
  else if (param_1[0xf] == param_2) {
    (**(code **)(*param_1 + 200))(param_1);
  }
  else if (param_1[0x10] == param_2) {
    (**(code **)(*param_1 + 0xc4))(param_1);
  }
  else if (param_1[0x11] == param_2) {
    (**(code **)(*param_1 + 0xdc))(param_1);
  }
  else if (param_1[0x12] == param_2) {
    piVar1 = (int *)param_1[3];
    uVar2 = (**(code **)(*param_1 + 0xf0))(param_1,param_5);
    (**(code **)(*piVar1 + 0x58))(piVar1,uVar2);
  }
  else if (param_1[0x13] == param_2) {
    (**(code **)(*param_1 + 0xf4))(param_1,param_5);
  }
  return 0;
}


