
/* ==== FUN_1060_0784 @ 1060:0784 ==== 
 * signature: undefined2 __cdecl16far FUN_1060_0784(void)
 * body: 1060:0784-1060:07c8;1060:07ca-1060:07f9
 */

undefined2 __cdecl16far FUN_1060_0784(void)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_6;
  
  if (*(long *)&DAT_1628_0b50 == 0) {
    lVar1 = *(long *)&DAT_1628_0b3c - *(long *)&DAT_1628_0b40;
    if ((*(byte *)&DAT_1628_2a98 & 0x20) == 0) {
      lVar4 = GETFREESPACE();
    }
    else {
      uVar3 = GETFREESPACE();
      lVar4 = CONCAT22((int)((ulong)uVar3 >> 0x10) + -4,(int)uVar3);
    }
    iVar2 = (int)((ulong)lVar4 >> 0x10);
    local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
    if ((local_6._2_2_ < iVar2) ||
       ((local_6._2_2_ <= iVar2 && (local_6._0_2_ = (uint)lVar1, (uint)local_6 <= (uint)lVar4))))
    goto LAB_1060_07e3;
  }
  else {
    lVar4 = CONCAT22((*(int *)((int)(undefined4 *)&DAT_1628_0b50 + 2) -
                     *(int *)((int)(undefined4 *)&DAT_1628_0b48 + 2)) -
                     (uint)(*(uint *)&DAT_1628_0b50 < *(uint *)&DAT_1628_0b48),
                     *(uint *)&DAT_1628_0b50 - *(uint *)&DAT_1628_0b48);
  }
  lVar1 = lVar4;
LAB_1060_07e3:
  local_6 = lVar1;
  if (local_6 < 0) {
    local_6 = 0;
  }
  return (uint)local_6;
}


