
/* ==== FUN_1358_0734 @ 1358:0734 ==== 
 * signature: undefined __stdcall16far FUN_1358_0734(int param_1)
 * body: 1358:0734-1358:0780;1358:0782-1358:07b6
 */

void __stdcall16far FUN_1358_0734(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1628_2c08 != 0) {
    if (param_1 == 0) {
      local_a = DAT_1628_27cc;
      local_6 = DAT_1628_27d0;
    }
    else {
      GETCLIPBOX(unaff_CS,(undefined4 *)&DAT_1628_27cc,(uint *)&UINT_1628_1628);
      local_a._0_2_ = (int)DAT_1628_27cc;
      local_a._2_2_ = (int)((ulong)DAT_1628_27cc >> 0x10);
      local_a = CONCAT22(local_a._2_2_ << (DAT_1628_2aae & 0x1f),
                         (int)local_a << (DAT_1628_2aac & 0x1f));
      local_6._0_2_ = (int)DAT_1628_27d0;
      local_6._2_2_ = (int)((ulong)DAT_1628_27d0 >> 0x10);
      local_6 = CONCAT22(local_6._2_2_ << (DAT_1628_2aae & 0x1f),
                         (int)local_6 << (DAT_1628_2aac & 0x1f));
      unaff_CS = 0x1778;
    }
    iVar1 = CREATERECTRGNINDIRECT(unaff_CS,&local_a);
    if (iVar1 != 0) {
      uVar2 = DAT_1628_0f82;
      SELECTCLIPRGN(0x1778,iVar1);
      DELETEOBJECT(0x1778,iVar1,uVar2);
    }
  }
  return;
}


