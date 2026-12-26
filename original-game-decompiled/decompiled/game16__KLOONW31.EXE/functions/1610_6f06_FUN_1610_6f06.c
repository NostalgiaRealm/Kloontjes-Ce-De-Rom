
/* ==== FUN_1610_6f06 @ 1610:6f06 ==== 
 * signature: int * __stdcall16far FUN_1610_6f06(int * param_1, undefined2 param_2)
 * body: 1610:6f06-1610:6f6a;1610:6f6c-1610:6f80;1610:6f82-1610:6fc1
 */

int * __stdcall16far FUN_1610_6f06(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined4 local_6;
  
  puVar5 = (undefined2 *)CONCAT22(local_e,DAT_1628_2bf6);
  local_6 = GETWINDOWLONG(unaff_CS,0xfff0);
  uVar3 = 0x6f2b;
  puVar2 = (undefined4 *)FUN_1610_7720((int)local_6,(uint)((ulong)local_6 >> 0x10),puVar5);
  local_a = *puVar2;
  iVar1 = GETSYSTEMMETRICS(0x1778,0);
  *param_1 = iVar1 + (int)local_a * 2;
  uVar4 = 0x6f52;
  iVar1 = GETSYSTEMMETRICS(0x1778,1);
  param_1[1] = iVar1 + local_a._2_2_ * 2;
  if (DAT_1628_1164 == 1) {
    if ((local_6._2_2_ & 0xc0) != 0xc0) goto LAB_1610_6fb8;
    iVar1 = GETSYSTEMMETRICS(0x1778,4);
    iVar1 = iVar1 + -1;
  }
  else {
    if (DAT_1628_1164 != 2) goto LAB_1610_6fb8;
    if ((local_6._2_2_ & 0xc0) == 0xc0) {
      uVar4 = 4;
      uVar3 = 0x1778;
      iVar1 = GETSYSTEMMETRICS(0x1778,4);
      param_1[1] = param_1[1] + iVar1 + -1;
    }
    iVar1 = GETMENU(0x1778,DAT_1628_2bf6,uVar3,uVar4);
    if (iVar1 == 0) goto LAB_1610_6fb8;
    iVar1 = GETSYSTEMMETRICS(0x1778,0xf);
    iVar1 = iVar1 + 1;
  }
  param_1[1] = param_1[1] + iVar1;
LAB_1610_6fb8:
  return (int *)CONCAT22(param_2,param_1);
}


