
/* ==== FUN_1001357d @ 1001357d ==== 
 * signature: undefined __cdecl FUN_1001357d(int * param_1, int * param_2, undefined4 param_3)
 * body: 1001357d-10013689
 */

void __cdecl FUN_1001357d(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_308 [256];
  undefined1 local_208 [256];
  short local_108;
  undefined1 local_104 [256];
  
  iVar1 = (**(code **)(*param_1 + 0x20))(param_1,local_208,local_308,local_104);
  if (iVar1 != 0) {
    FUN_10009fc0(iVar1,0);
  }
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2,param_3);
  for (local_108 = 0; local_108 < 0x100; local_108 = local_108 + 1) {
    *(undefined1 *)(local_108 * 3 + iVar1) = local_208[local_108];
    *(undefined1 *)(local_108 * 3 + 1 + iVar1) = local_308[local_108];
    *(undefined1 *)(local_108 * 3 + 2 + iVar1) = local_104[local_108];
  }
  (**(code **)(*param_2 + 0x24))(param_2,param_3);
  return;
}


