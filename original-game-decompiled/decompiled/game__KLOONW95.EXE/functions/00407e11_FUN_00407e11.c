
/* ==== FUN_00407e11 @ 00407e11 ==== 
 * signature: undefined __stdcall FUN_00407e11(undefined1 * param_1, byte param_2)
 * body: 00407e11-00407e5d
 */

void FUN_00407e11(undefined1 *param_1,byte param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined2 local_8;
  undefined1 uStack_7;
  ushort local_6;
  
  local_6 = (ushort)param_2;
  iVar1 = FUN_004b816f(&local_6,&local_c);
  if (iVar1 == 0) {
    param_1[3] = 1;
    *param_1 = local_c._1_1_;
    param_1[1] = local_c._3_1_;
    param_1[2] = uStack_7;
  }
  else {
    param_1[3] = 0;
    *param_1 = (undefined1)local_6;
  }
  return;
}


