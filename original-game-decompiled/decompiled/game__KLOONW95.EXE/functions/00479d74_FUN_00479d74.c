
/* ==== FUN_00479d74 @ 00479d74 ==== 
 * signature: undefined4 __stdcall FUN_00479d74(int * param_1, int param_2, uint * param_3, int * param_4)
 * body: 00479d74-00479e70
 */

undefined4 FUN_00479d74(int *param_1,int param_2,uint *param_3,int *param_4)

{
  ushort *puVar1;
  
  if (param_2 == 0x5a) {
    *param_1 = 3;
    param_1[1] = (int)param_3;
  }
  else {
    if (param_2 == 0x75) {
      FUN_00479c61(param_3,param_4);
      return 0;
    }
    if (param_2 == 0x76) {
      FUN_00479bac((int *)param_3,param_1);
    }
    else {
      if (param_2 == 0x77) {
        FUN_00479ad5((int *)param_3);
        return 0;
      }
      if (param_2 == 0x82) {
        return 3;
      }
      if (param_2 != 0x96) {
        if ((((param_3 != (uint *)0x0) && (*(uint **)(*param_3 + 8) != (uint *)0x0)) &&
            (puVar1 = FUN_004722e5(*(uint **)(*param_3 + 8),0x78,'\0',(ushort *)0x0),
            puVar1 != (ushort *)0x0)) && (*(int *)puVar1 == 3)) {
          (**(code **)**(undefined4 **)(puVar1 + 2))(0,0,0xff42,*(undefined4 **)(puVar1 + 2));
          return 2;
        }
        FUN_004816b1(0x1a);
        return 2;
      }
      FUN_00479ca9(param_1,*(uint **)(*param_4 + 8),'\0');
    }
  }
  return 1;
}


