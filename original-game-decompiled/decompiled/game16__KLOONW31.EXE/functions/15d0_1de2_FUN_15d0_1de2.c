
/* ==== FUN_15d0_1de2 @ 15d0:1de2 ==== 
 * signature: undefined4 __stdcall16far FUN_15d0_1de2(int param_1, int param_2)
 * body: 15d0:1de2-15d0:1e26;15d0:1e28-15d0:1e53
 */

undefined4 __stdcall16far FUN_15d0_1de2(int param_1,int param_2)

{
  int iVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  if ((param_2 == 0 && param_1 == 0) ||
     ((*(long *)(param_1 + 8) != 0x4647444d && (*(long *)(param_1 + 8) != 0x46474443)))) {
    FUN_15d0_0248(param_1,param_2);
    uVar2 = extraout_DX;
    iVar1 = FUN_15c8_e3dc(param_1,param_2);
    local_6 = CONCAT22(uVar2,iVar1);
    FUN_15d0_027e(param_1,param_2);
  }
  else {
    iVar1 = FUN_1078_0578(&local_6,unaff_SS,*(undefined4 *)(param_1 + 0xe));
    if (iVar1 != 0) {
      local_6 = 0;
    }
  }
  return local_6;
}


