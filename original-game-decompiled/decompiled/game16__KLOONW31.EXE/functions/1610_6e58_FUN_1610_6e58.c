
/* ==== FUN_1610_6e58 @ 1610:6e58 ==== 
 * signature: int * __stdcall16far FUN_1610_6e58(int * param_1, undefined2 param_2)
 * body: 1610:6e58-1610:6ea4;1610:6ea6-1610:6f05
 */

int * __stdcall16far FUN_1610_6e58(int *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined4 local_6;
  
  puVar4 = (undefined2 *)CONCAT22(local_e,DAT_1628_2bf6);
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  puVar3 = (undefined4 *)FUN_1610_7720((int)local_6,(uint)((ulong)local_6 >> 0x10),puVar4);
  uVar1 = *puVar3;
  *param_1 = -(int)uVar1;
  local_a._2_2_ = (int)((ulong)uVar1 >> 0x10);
  param_1[1] = -local_a._2_2_;
  local_a = uVar1;
  if (DAT_1628_1164 == 1) {
    if ((local_6._2_2_ & 0xc0) == 0xc0) {
      iVar2 = GETSYSTEMMETRICS(0x1778,4);
      param_1[1] = param_1[1] - (iVar2 + -1);
    }
  }
  else if (DAT_1628_1164 == 2) {
    if ((local_6._2_2_ & 0xc0) == 0xc0) {
      iVar2 = GETSYSTEMMETRICS(0x1778,4);
      param_1[1] = param_1[1] - (iVar2 + -1);
    }
    iVar2 = GETMENU(0x1778,DAT_1628_2bf6);
    if (iVar2 != 0) {
      iVar2 = GETSYSTEMMETRICS(0x1778,0xf);
      param_1[1] = param_1[1] - (iVar2 + 1);
    }
  }
  return (int *)CONCAT22(param_2,param_1);
}


