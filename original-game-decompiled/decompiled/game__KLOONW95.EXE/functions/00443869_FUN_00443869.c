
/* ==== FUN_00443869 @ 00443869 ==== 
 * signature: int __stdcall FUN_00443869(int * param_1, undefined4 param_2)
 * body: 00443869-00443929
 */

int FUN_00443869(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = *(int *)(*param_1 + 0x36);
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    switch(param_2) {
    case 0:
      uVar1 = FUN_00504308();
      local_8 = FUN_00444323(local_8,uVar1);
      break;
    case 1:
      if (*(int *)(*param_1 + 0x3a) == 0) {
        local_8 = 0;
      }
      else {
        local_8 = 0;
        FUN_00504594();
      }
      break;
    case 2:
      local_8 = FUN_00444366(param_1,local_8);
      break;
    case 3:
      local_8 = FUN_004443f0(param_1,local_8);
      break;
    case 4:
      uVar1 = FUN_00444ac5(param_1);
      local_8 = (int)(short)uVar1;
      break;
    case 5:
      uVar1 = FUN_00504134();
      local_8 = FUN_00444323(local_8,uVar1);
      break;
    case 6:
      break;
    case 8:
      local_8 = FUN_00504370();
      break;
    case 0xfffffffd:
      local_8 = FUN_00443792();
      break;
    case 0xfffffffe:
      local_8 = FUN_00443786(param_1);
      break;
    default:
      local_8 = 0;
    }
  }
  return local_8;
}


