
/* ==== FUN_1000ada2 @ 1000ada2 ==== 
 * signature: undefined4 __cdecl FUN_1000ada2(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 1000ada2-1000aeb0
 */

undefined4 __cdecl FUN_1000ada2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *local_44 [4];
  code *local_34;
  code *local_30;
  code *local_2c;
  code *local_28 [4];
  code *local_18;
  code *local_14;
  code *local_10;
  undefined1 local_c [8];
  
  local_28[0] = FUN_1000ad3e;
  local_28[1] = FUN_1000a5ef;
  local_28[2] = FUN_1000a1a0;
  local_28[3] = FUN_1000a7c9;
  local_18 = FUN_1000a379;
  local_14 = FUN_1000a49f;
  local_10 = FUN_1000ad8d;
  local_44[0] = FUN_1000ad3e;
  local_44[1] = FUN_1000ab4b;
  local_44[2] = FUN_1000a7de;
  local_44[3] = FUN_1000ad29;
  local_34 = FUN_1000a8d2;
  local_30 = FUN_1000a952;
  local_2c = FUN_1000ad78;
  if ((((param_1 < 0) || (6 < param_1)) || (param_2 < 0)) || (6 < param_2)) {
    uVar1 = 1;
  }
  else {
    iVar2 = (*local_28[param_1])(param_3,local_c);
    iVar3 = (*local_44[param_2])(local_c,param_4);
    if ((iVar2 == 1) || (iVar3 == 1)) {
      uVar1 = 1;
    }
    else if ((iVar2 == 2) || (iVar3 == 2)) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


