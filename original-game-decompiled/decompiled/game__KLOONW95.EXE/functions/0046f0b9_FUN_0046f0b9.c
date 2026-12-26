
/* ==== FUN_0046f0b9 @ 0046f0b9 ==== 
 * signature: undefined __stdcall FUN_0046f0b9(char param_1, char param_2)
 * body: 0046f0b9-0046f148
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046f0b9(char param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int local_c;
  uint *local_8;
  
  if (param_1 == '\0') {
    uVar1 = 0xffff;
  }
  else {
    FUN_00470e33((byte *)&local_c);
    if ((local_c != 8) || ((int)local_8 < 0x2b)) {
      FUN_00470db9(2);
      FUN_004825f0(local_c,local_8);
      return;
    }
    uVar1 = (ushort)local_8;
  }
  FUN_0046dde6(uVar1);
  if (param_1 != '\0') {
    uVar2 = FUN_0046d959(DAT_0053493c,DAT_0053491e,'\0');
    DAT_0053491e = (short)uVar2;
    FUN_004707eb(DAT_005348ea);
    _DAT_00534934 = *(undefined2 *)(DAT_005348ea + 0x16);
  }
  FUN_0046eff8(param_2);
  return;
}


