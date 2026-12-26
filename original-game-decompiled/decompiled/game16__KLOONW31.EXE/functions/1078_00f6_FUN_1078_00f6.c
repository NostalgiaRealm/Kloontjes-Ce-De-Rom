
/* ==== FUN_1078_00f6 @ 1078:00f6 ==== 
 * signature: int __stdcall16far FUN_1078_00f6(byte * param_1, byte * param_2, byte param_3)
 * body: 1078:00f6-1078:0142;1078:0144-1078:014a
 */

int __stdcall16far FUN_1078_00f6(byte *param_1,byte *param_2,byte param_3)

{
  int iVar1;
  undefined4 in_EAX;
  undefined2 uVar2;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  if ((*(char *)((int)DAT_1628_2592 + 0x7ed) == '\0') &&
     (*(char *)((int)DAT_1628_2592 + 0x7ee) == '\0')) {
    if ((param_3 & 2) == 0) {
      local_6 = (byte *)0x0;
      local_8 = (byte *)param_1;
    }
    else {
      local_6 = param_1;
    }
    iVar1 = FUN_15f8_b72c(param_2,(uint)local_8,local_6,(undefined4 *)0x0);
    return iVar1;
  }
  return (int)CONCAT31((int3)((ulong)in_EAX >> 8),1);
}


