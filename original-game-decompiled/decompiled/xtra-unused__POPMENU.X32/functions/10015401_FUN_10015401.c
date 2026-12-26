
/* ==== FUN_10015401 @ 10015401 ==== 
 * signature: undefined4 __stdcall FUN_10015401(HWND param_1, int param_2, ushort param_3)
 * body: 10015401-100154ca
 */

undefined4 FUN_10015401(HWND param_1,int param_2,ushort param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_1c [20];
  undefined4 *local_8;
  
  local_8 = DAT_1004032c;
  iVar1 = (**(code **)(*(int *)*DAT_1004032c + 0x24))(3);
  if (iVar1 == 0x13) {
    (**(code **)(*(int *)*local_8 + 0x10))(3,local_1c,0x13);
    iVar1 = (**(code **)(*(int *)local_8[1] + 0xc))(local_1c);
    if (iVar1 == 0) {
      (**(code **)(*(int *)*local_8 + 0x2c))(1);
    }
    else {
      (**(code **)(*(int *)*local_8 + 0x30))(1);
    }
  }
  else {
    (**(code **)(*(int *)*local_8 + 0x2c))(1);
  }
  uVar2 = FUN_10002597((void *)*local_8,param_1,param_2,param_3);
  return uVar2;
}


