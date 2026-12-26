
/* ==== FUN_15d8_6320 @ 15d8:6320 ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_6320(int param_1, int param_2, int param_3, undefined2 param_4)
 * body: 15d8:6320-15d8:6352;15d8:6354-15d8:6392
 */

undefined4 __stdcall16far FUN_15d8_6320(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 0;
  iVar2 = 0;
  local_6 = 0;
  if (param_2 == 0) {
    if (param_1 == 0x25d) goto LAB_15d8_635e;
    if (param_1 == 0x25e) {
      local_3 = 0x60;
      goto LAB_15d8_635e;
    }
    if (param_1 == 0x25f) {
      local_3 = 0x40;
      goto LAB_15d8_635e;
    }
  }
  iVar2 = 1;
  local_6 = -0x7ffc;
LAB_15d8_635e:
  if (local_6 == 0 && iVar2 == 0) {
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      iVar1 = param_3 + 0x90;
    }
    else {
      iVar1 = param_3 + 0x1020;
    }
    *(undefined1 *)(iVar1 + 5) = local_3;
  }
  return CONCAT22(local_6,iVar2);
}


