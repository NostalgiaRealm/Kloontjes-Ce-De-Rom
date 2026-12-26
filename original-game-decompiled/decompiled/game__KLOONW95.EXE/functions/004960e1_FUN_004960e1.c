
/* ==== FUN_004960e1 @ 004960e1 ==== 
 * signature: undefined4 __stdcall FUN_004960e1(byte param_1, byte * param_2, byte * param_3)
 * body: 004960e1-0049612a
 */

undefined4 FUN_004960e1(byte param_1,byte *param_2,byte *param_3)

{
  undefined4 uVar1;
  undefined2 local_6;
  
  if ((*(char *)(DAT_0052d490 + 0x7ed) == '\0') && (*(char *)(DAT_0052d490 + 0x7ee) == '\0')) {
    if ((param_1 & 2) == 0) {
      local_6 = (short)param_3;
      param_3 = (byte *)0x0;
    }
    uVar1 = FUN_00495d98((int *)0x0,param_3,local_6,param_2);
  }
  else {
    uVar1 = CONCAT31((int3)((uint)DAT_0052d490 >> 8),1);
  }
  return uVar1;
}


