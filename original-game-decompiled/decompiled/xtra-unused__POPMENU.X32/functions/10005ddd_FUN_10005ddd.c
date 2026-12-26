
/* ==== FUN_10005ddd @ 10005ddd ==== 
 * signature: int __stdcall FUN_10005ddd(int * param_1, undefined4 * param_2, undefined4 * param_3, int param_4)
 * body: 10005ddd-10005e62;10005e68-10005eb6;10005ebc-10005ef1;10005ef7-10005f90
 */

int FUN_10005ddd(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_10c;
  LPVOID local_108;
  byte local_104 [256];
  
  local_10c = 0;
  local_108 = (LPVOID)0x0;
  if (param_4 == 2) {
    uVar1 = param_3[1];
    puVar2 = (undefined4 *)param_2[3];
    *puVar2 = *param_3;
    puVar2[1] = uVar1;
  }
  else {
    iVar3 = FUN_1001d37b(param_1,param_3,local_104,0xff);
    if (iVar3 == 0) {
      iVar3 = FUN_10016b00(local_104,&DAT_1003e4d4,0);
      if (iVar3 == 0) {
        local_10c = -0x1f58;
      }
      else {
        local_10c = FUN_1001dd03(param_1,(int)param_3,(int *)0x0,(int *)&local_108);
        if ((local_10c == 0) &&
           (local_10c = FUN_10005f91(param_1,param_2,(int)local_108,param_4), local_10c == 0)) {
          uVar1 = param_3[1];
          puVar2 = (undefined4 *)param_2[3];
          *puVar2 = *param_3;
          puVar2[1] = uVar1;
        }
      }
    }
    else {
      local_10c = -0x1f58;
    }
  }
  if (local_108 != (LPVOID)0x0) {
    FUN_1002dc20(local_108);
  }
  if ((local_10c == 0) && (param_4 != 1)) {
    FUN_10020753((int)param_1);
  }
  return local_10c;
}


