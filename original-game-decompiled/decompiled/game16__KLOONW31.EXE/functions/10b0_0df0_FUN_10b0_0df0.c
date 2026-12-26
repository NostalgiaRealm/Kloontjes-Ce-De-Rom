
/* ==== FUN_10b0_0df0 @ 10b0:0df0 ==== 
 * signature: undefined __cdecl16far FUN_10b0_0df0(void)
 * body: 10b0:0df0-10b0:0e81
 */

void __cdecl16far FUN_10b0_0df0(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = *(undefined4 *)((int)DAT_1628_2b18 + 0x34);
  if (*(int *)((int)DAT_1628_0f7e + 0xc) != 0) {
    FUN_1360_0876((int *)CONCAT22(unaff_SS,&local_6),(int *)((int)&local_6 + 2),unaff_SS);
  }
  uVar2 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  if (((*(int *)((int)DAT_1628_0f7e + 0x10a) != 0) && (local_6._2_2_ != 0)) && ((int)local_6 != 0))
  {
    iVar1 = FUN_1610_0ca8((long)local_6._2_2_,*(long *)((int)DAT_1628_0f7e + 0x10c));
    local_6._2_2_ = iVar1;
    if (iVar1 == 0) {
      local_6._2_2_ = 1;
    }
    iVar1 = FUN_1610_0ca8((long)(int)local_6,*(long *)((int)DAT_1628_0f7e + 0x10c));
    local_6 = CONCAT22(local_6._2_2_,iVar1);
    if (iVar1 == 0) {
      local_6 = CONCAT22(local_6._2_2_,1);
    }
  }
  *(undefined4 *)((int)DAT_1628_0f7e + 0x32) = local_6;
  return;
}


