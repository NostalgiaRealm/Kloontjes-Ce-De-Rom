
/* ==== FUN_15d8_7f64 @ 15d8:7f64 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_7f64(long param_1, long param_2, int param_3, undefined2 param_4)
 * body: 15d8:7f64-15d8:7fa0;15d8:7fa2-15d8:7ffa;15d8:7ffc-15d8:801a;15d8:801c-15d8:8053
 */

undefined2 __stdcall16far FUN_15d8_7f64(long param_1,long param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  int local_12;
  undefined2 local_e [2];
  int local_a;
  undefined2 uStack_8;
  int local_6;
  undefined2 uStack_4;
  
  uVar2 = FUN_15d8_7390((undefined4 *)CONCAT22(unaff_SS,local_e),param_2);
  if ((int)((ulong)uVar2 >> 0x10) != 0 || (int)uVar2 != 0) {
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x90;
    }
    else {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x1020;
    }
    *(undefined1 *)(iVar1 + 0x15) = (char)(((100 - param_1) * 0xff) / 100);
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      iVar1 = local_12 + 0x90;
    }
    else {
      iVar1 = local_12 + 0x1020;
    }
    _local_6 = CONCAT22(param_4,iVar1);
    if (*(char *)(param_3 + 0x5f2b) == '\0') {
      local_12 = local_12 + 0x90;
    }
    else {
      local_12 = local_12 + 0x1020;
    }
    _local_a = CONCAT22(param_4,local_12);
    FUN_15d0_954a('\x01' - (*(char *)(local_12 + 0x15) == '\0'),'\x04',
                  (byte *)CONCAT22(param_4,(byte *)(iVar1 + 0x16)));
  }
  return local_e[0];
}


