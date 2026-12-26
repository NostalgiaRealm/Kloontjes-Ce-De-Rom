
/* ==== FUN_15c8_fd2c @ 15c8:fd2c ==== 
 * signature: undefined4 __stdcall16far FUN_15c8_fd2c(int param_1, undefined2 param_2)
 * body: 15c8:fd2c-15c8:fd88
 */

undefined4 __stdcall16far FUN_15c8_fd2c(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_15d0_0248(param_1,param_2);
  iVar2 = *(int *)(param_1 + 0x40);
  iVar3 = *(int *)(param_1 + 0x42);
  if ((iVar2 == -1) && (iVar3 == -1)) {
    iVar1 = FUN_15d0_00b6(*(long *)(param_1 + 0x3c),param_1,param_2);
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = *(int *)(iVar1 + 6);
  }
  FUN_15d0_027e(param_1,param_2);
  return CONCAT22(iVar3,iVar2);
}


