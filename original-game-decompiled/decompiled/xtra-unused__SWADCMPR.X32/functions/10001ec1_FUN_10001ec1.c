
/* ==== FUN_10001ec1 @ 10001ec1 ==== 
 * signature: int __stdcall FUN_10001ec1(int * param_1, undefined4 param_2, int * param_3)
 * body: 10001ec1-10002024
 */

int FUN_10001ec1(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_18 = 0xfbeb2f80;
  uStack_14 = 0x11d0581b;
  uStack_10 = 0xa000bba8;
  uStack_c = 0x488a00c9;
  *(undefined1 *)(param_1 + 0xe) = 0;
  iVar2 = FUN_1000179f(param_3,(int *)&DAT_100101f0);
  if (iVar2 == 0) {
    iVar2 = -0x7ffbffeb;
  }
  else {
    iVar2 = (**(code **)**(undefined4 **)(param_1[1] + 8))
                      (*(undefined4 **)(param_1[1] + 8),&DAT_100100b0,param_1 + 6);
    if (iVar2 == 0) {
      iVar3 = (**(code **)(*(int *)param_1[6] + 0xc))((int *)param_1[6],0x9000);
      if (iVar3 == 0) {
        iVar2 = -0x7ffbfffe;
      }
      else {
        iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                          (*(int **)(param_1[1] + 8),&DAT_10010220,&DAT_10010100,param_1 + 4);
        if ((iVar2 == 0) &&
           (iVar2 = (**(code **)(*(int *)param_1[4] + 0x34))((int *)param_1[4],iVar3), iVar2 == 0))
        {
          (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],1,1);
          iVar2 = (**(code **)(*(int *)param_1[6] + 0xc))((int *)param_1[6],0x9000);
          param_1[7] = iVar2;
          if (iVar2 == 0) {
            iVar2 = -0x7ffbfffe;
          }
          else {
            piVar1 = param_1 + 5;
            iVar2 = (**(code **)(**(int **)(param_1[1] + 8) + 0xc))
                              (*(int **)(param_1[1] + 8),&DAT_10010220,&DAT_10010100,piVar1);
            if ((iVar2 == 0) &&
               (iVar2 = (**(code **)(*(int *)*piVar1 + 0x34))((int *)*piVar1,param_1[7]), iVar2 == 0
               )) {
              (**(code **)(*(int *)*piVar1 + 0xc))((int *)*piVar1,1,1);
              param_1[9] = 0;
              iVar2 = (**(code **)*param_1)(param_1,&DAT_10010190,&local_8);
              if (iVar2 == 0) {
                param_1[3] = local_8;
                *(undefined4 *)(param_1[1] + 0x18) = 0;
                iVar2 = (**(code **)(*(int *)param_1[3] + 0xc))
                                  ((int *)param_1[3],param_2,&local_18,param_1[4]);
                if (iVar2 == 0) {
                  param_1[10] = 0;
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x24))(param_1);
  return iVar2;
}


