
/* ==== FUN_15c0_45ca @ 15c0:45ca ==== 
 * signature: undefined __stdcall16far FUN_15c0_45ca(int param_1, undefined4 * param_2)
 * body: 15c0:45ca-15c0:463a
 */

void __stdcall16far FUN_15c0_45ca(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_34 [42];
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(long *)((int)*param_2 + 8) != 0) {
    uVar1 = FUN_15c0_39ea(param_2,(undefined1 *)CONCAT22(unaff_SS,local_34));
    if ((char)uVar1 != '\0') {
      local_a = *(undefined4 *)(*(int *)0x7864 + 0x10);
      uStack_6 = *(undefined4 *)(*(int *)0x7864 + 0x14);
      FUN_1258_0000((undefined4 *)CONCAT22(unaff_SS,&local_a));
      if (param_1 != 0) {
        FUN_1038_0000(param_1);
      }
      FUN_15c0_3aee((undefined1 *)CONCAT22(unaff_SS,local_34),param_2);
    }
  }
  return;
}


