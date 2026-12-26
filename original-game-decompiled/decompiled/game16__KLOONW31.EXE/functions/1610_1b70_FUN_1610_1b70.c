
/* ==== FUN_1610_1b70 @ 1610:1b70 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_1b70(undefined2 param_1, int param_2, undefined4 param_3)
 * body: 1610:1b70-1610:1bf3
 */

undefined2 __stdcall16far FUN_1610_1b70(undefined2 param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int in_DX;
  int iVar5;
  undefined2 uVar6;
  undefined1 local_7;
  
  local_7 = 0;
  uVar6 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar1 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = param_1;
  piVar3 = (int *)FUN_1010_01b6(param_3);
  if (in_DX != 0 || piVar3 != (int *)0x0) {
    if (piVar3[1] != 0 || (undefined4 *)*piVar3 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)*piVar3;
      uVar6 = (undefined2)((ulong)uVar2 >> 0x10);
      iVar5 = (int)uVar2;
      piVar3 = (int *)*(int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 6);
      if (iVar5 != 0 || piVar3 != (int *)0x0) {
        uVar4 = FUN_1060_08a4(param_2,(int *)CONCAT22(iVar5,piVar3));
        local_7 = (undefined1)uVar4;
      }
    }
  }
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar1;
  return CONCAT11((char)((uint)uVar1 >> 8),local_7);
}


