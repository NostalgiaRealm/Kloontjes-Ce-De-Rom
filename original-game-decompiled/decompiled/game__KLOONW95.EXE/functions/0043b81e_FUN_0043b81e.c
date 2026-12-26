
/* ==== FUN_0043b81e @ 0043b81e ==== 
 * signature: int __stdcall FUN_0043b81e(int param_1, char param_2, char param_3)
 * body: 0043b81e-0043b88d
 */

int FUN_0043b81e(int param_1,char param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0043b6f6(param_1);
  FUN_00502f6f((undefined4 *)(DAT_0052e60a + 0x551a));
  *(undefined4 *)(DAT_0052e60a + 8) = *(undefined4 *)(param_1 + 8);
  uVar2 = FUN_004161a3(0);
  FUN_00439147(DAT_0052e60a,uVar2);
  if (param_2 != '\0') {
    FUN_0043b2da(*(short *)(DAT_0052e60a + 0x5f1a),param_3,'\x01');
    FUN_0043b7e7();
  }
  return iVar1;
}


