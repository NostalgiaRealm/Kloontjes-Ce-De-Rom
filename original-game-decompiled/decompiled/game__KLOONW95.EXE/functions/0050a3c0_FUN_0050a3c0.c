
/* ==== FUN_0050a3c0 @ 0050a3c0 ==== 
 * signature: undefined4 __cdecl FUN_0050a3c0(int param_1)
 * body: 0050a3c0-0050a40c
 */

undefined4 __cdecl FUN_0050a3c0(int param_1)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  for (iVar1 = *(int *)(param_1 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    if (*(int *)(iVar1 + 0x3c) != 0) {
      local_c = param_1;
      local_8 = FUN_0050a070(iVar1);
      local_4 = *(undefined4 *)(iVar1 + 4);
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x48))(*(int **)(iVar1 + 0x3c),FUN_0050a3a0,&local_c);
    }
  }
  return 0;
}


