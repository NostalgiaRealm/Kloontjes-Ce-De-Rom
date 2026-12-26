
/* ==== FUN_100165f4 @ 100165f4 ==== 
 * signature: undefined __cdecl FUN_100165f4(int param_1, int param_2, uint param_3)
 * body: 100165f4-10016673
 */

void __cdecl FUN_100165f4(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 local_8;
  
  if (param_3 == 0) {
    local_8 = FUN_10002ca0(param_2);
  }
  else {
    uVar1 = FUN_10002ca0(param_2);
    if (param_3 < uVar1) {
      local_8 = param_3;
    }
    else {
      local_8 = FUN_10002ca0(param_2);
    }
  }
  FUN_10016527(param_1,param_2,local_8,1);
  *(undefined1 *)(local_8 + param_1) = 0;
  return;
}


