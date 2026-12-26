
/* ==== FUN_1000d240 @ 1000d240 ==== 
 * signature: undefined4 __stdcall FUN_1000d240(undefined4 * param_1, int * param_2, int * param_3, int * param_4, int * param_5, ushort * param_6)
 * body: 1000d240-1000d6ad
 */

undefined4
FUN_1000d240(undefined4 *param_1,int *param_2,int *param_3,int *param_4,int *param_5,ushort *param_6
            )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int in_stack_00000028;
  undefined4 local_178 [28];
  undefined4 local_108 [28];
  int local_98 [28];
  int local_28 [10];
  
  piVar1 = param_5 + 1;
  if (param_5 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  FUN_10006180(local_28,piVar1);
  iVar2 = FUN_1000d6d0((int)param_5,(int)param_2,param_4,local_28);
  FUN_100014f0(local_98,param_2,param_4);
  iVar3 = FUN_10006400((int)local_28);
  iVar3 = -iVar3;
  iVar4 = FUN_100063f0(local_28);
  FUN_10006320(param_4,-iVar4,iVar3);
  FUN_100014f0(local_108,param_3,param_4);
  FUN_100014f0(local_178,param_5,param_4);
  if (iVar2 == 1) {
    switch(param_2[0xb]) {
    case 1:
      if (param_3[0xb] == 1) {
        if (in_stack_00000028 == 2) {
          FUN_10010190(param_1,local_98,local_108,(int)local_178,param_6);
        }
        else {
          FUN_1000ee70(local_98,local_108,(int)local_178,(int)param_6);
        }
      }
      else if (in_stack_00000028 == 2) {
        FUN_1000fd10(param_1,local_98,local_108,(int)local_178,param_6);
      }
      else {
        FUN_1000ebb0(local_98,local_108,(int)local_178,(int)param_6);
      }
      break;
    case 2:
      if (param_3[0xb] == 2) {
        if (in_stack_00000028 == 2) {
          FUN_1000f8d0(param_1,local_98,local_108,(int)local_178,param_6);
        }
        else {
          FUN_1000e8c0(local_98,local_108,(int)local_178,(uint)param_6);
        }
      }
      else if (in_stack_00000028 == 2) {
        FUN_1000f8d0(param_1,local_98,local_108,(int)local_178,param_6);
      }
      else {
        FUN_1000e5d0(local_98,local_108,(int)local_178,(uint)param_6);
      }
      break;
    case 3:
    case 4:
      if (in_stack_00000028 == 2) {
        FUN_1000f2e0(param_1,local_98,local_108,(int)local_178,param_6);
      }
      else {
        FUN_1000e300(local_98,local_108,(int)local_178,(int)param_6);
      }
    }
  }
  else if (iVar2 == 2) {
    switch(param_2[0xb]) {
    case 1:
      if (param_3[0xb] == 1) {
        if (in_stack_00000028 == 2) {
          FUN_1000ff90(param_1,local_98,local_108,(int)local_178);
        }
        else {
          FUN_1000e0d0(local_98,local_108,(int)local_178);
        }
      }
      else if (in_stack_00000028 == 2) {
        FUN_1000fb40(param_1,local_98,local_108,(int)local_178);
      }
      else {
        FUN_1000deb0(local_98,local_108,(int)local_178);
      }
      break;
    case 2:
      if (param_3[0xb] == 2) {
        if (in_stack_00000028 == 2) {
          FUN_1000f700(param_1,local_98,local_108,(int)local_178);
        }
        else {
          FUN_1000dc60(local_98,local_108,(int)local_178);
        }
      }
      else if (in_stack_00000028 == 2) {
        FUN_1000f530(param_1,local_98,local_108,(int)local_178);
      }
      else {
        FUN_1000da30(local_98,local_108,(int)local_178);
      }
      break;
    case 3:
    case 4:
      if (in_stack_00000028 == 2) {
        FUN_1000f140(param_1,local_98,local_108,(int)local_178);
      }
      else {
        FUN_1000d820(local_98,local_108,(int)local_178);
      }
    }
  }
  FUN_100015c0(local_178);
  FUN_100015c0(local_108);
  FUN_100015c0(local_98);
  FUN_10006210();
  return 0;
}


