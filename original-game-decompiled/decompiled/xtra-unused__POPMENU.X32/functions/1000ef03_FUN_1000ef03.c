
/* ==== FUN_1000ef03 @ 1000ef03 ==== 
 * signature: int __fastcall FUN_1000ef03(int * param_1)
 * body: 1000ef03-1000ef3a;1000ef40-1000ef5e;1000ef64-1000ef83;1000ef89-1000efb3
 */

int __fastcall FUN_1000ef03(int *param_1)

{
  int iVar1;
  int local_18;
  short local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  
  local_18 = (**(code **)(*param_1 + 0x20))(&local_14,0xe,1);
  if (local_18 == 0) {
    if (local_14 == 0x4d42) {
      iVar1 = (**(code **)(*param_1 + 0x1c))();
      if (iVar1 == CONCAT22(uStack_10,uStack_12)) {
        param_1[0x4c] = CONCAT22(uStack_10,uStack_12) + -0xe;
      }
      else {
        local_18 = -0x206e;
      }
    }
    else {
      local_18 = -0x206e;
    }
  }
  return local_18;
}


