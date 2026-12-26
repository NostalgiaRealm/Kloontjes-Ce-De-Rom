
/* ==== FUN_1518_0c34 @ 1518:0c34 ==== 
 * signature: undefined __stdcall16far FUN_1518_0c34(undefined2 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1518:0c34-1518:0cbe
 */

void __stdcall16far FUN_1518_0c34(undefined2 *param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = FUN_1010_01b6(*param_2);
  if (in_DX != 0 || iVar1 != 0) {
    iVar1 = FUN_1050_0082(1,iVar1,in_DX);
    if (iVar1 != 0) {
      puVar2 = FUN_10b0_0a00(&local_6,*param_2,(undefined4 *)DAT_1628_2592,
                             (int)((ulong)DAT_1628_2592 >> 0x10));
      local_a = *puVar2;
      if (((int)local_a == -1) && (*(int *)((int)puVar2 + 2) < 1)) {
        puVar2 = FUN_1010_0000(&local_6,*(int *)((int)puVar2 + 2) + -1,0xffff);
        local_a = *puVar2;
      }
      *param_1 = (undefined2)local_a;
      ((undefined2 *)param_1)[1] = local_a._2_2_;
    }
  }
  return;
}


