
/* ==== FUN_10016674 @ 10016674 ==== 
 * signature: undefined __cdecl FUN_10016674(int param_1, int param_2, uint param_3)
 * body: 10016674-100166f5
 */

void __cdecl FUN_10016674(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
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
  iVar2 = FUN_10002ca0(param_1);
  FUN_100165f4(param_1 + iVar2,param_2,local_8);
  return;
}


