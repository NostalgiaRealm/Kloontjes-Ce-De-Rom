
/* ==== FUN_15d0_a538 @ 15d0:a538 ==== 
 * signature: undefined4 * __stdcall16far FUN_15d0_a538(int param_1, undefined4 * param_2)
 * body: 15d0:a538-15d0:a574;15d0:a576-15d0:a5a8
 */

undefined4 * __stdcall16far FUN_15d0_a538(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined2 uStack_4;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x77ec + 0x16);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a);
  if (param_1 < *(int *)((int)uVar1 + 6)) {
    if (0 < param_1) {
      FUN_1048_02d2(&local_8,CONCAT22(param_1,unaff_SS));
      goto LAB_15d0_a595;
    }
    puVar2 = (undefined4 *)0x7804;
  }
  else {
    puVar2 = (undefined4 *)0x780a;
  }
  local_8 = *puVar2;
  uStack_4 = *(undefined2 *)(puVar2 + 1);
LAB_15d0_a595:
  *param_2 = local_8;
  *(undefined2 *)((undefined4 *)param_2 + 1) = uStack_4;
  return param_2;
}


