
/* ==== FUN_00441785 @ 00441785 ==== 
 * signature: undefined2 __stdcall FUN_00441785(int param_1, undefined4 param_2)
 * body: 00441785-004417e0
 */

undefined2 FUN_00441785(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_EBP;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  if ((DAT_0052e5f2 != '\0') && (*(short *)(param_1 + 0x2a) == 0)) {
    uVar1 = FUN_0041f7c6(param_2,&local_6);
    if ((char)uVar1 == '\0') {
      return DAT_0052e600;
    }
    if ((*(byte *)(param_1 + 0xc) & 0x40) != 0) {
      DAT_0052e600 = 0xffd5;
      return 0xffd5;
    }
    FUN_0041f71c(param_2,local_6);
  }
  return 0;
}


