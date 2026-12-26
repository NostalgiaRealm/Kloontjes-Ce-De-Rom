
/* ==== FUN_1000cac0 @ 1000cac0 ==== 
 * signature: undefined4 __stdcall FUN_1000cac0(int * param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5)
 * body: 1000cac0-1000cb19
 */

undefined4
FUN_1000cac0(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int unaff_ESI;
  undefined4 uVar1;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = param_2;
  uVar1 = 0;
  local_10 = param_3;
  local_c = 0;
  local_8 = param_4;
  local_4 = param_5;
  (**(code **)(*param_1 + 0x14))(param_1,FUN_1000c9f0,&local_14);
  *param_3 = unaff_ESI;
  if (unaff_ESI == 0) {
    uVar1 = 0x80040001;
  }
  return uVar1;
}


