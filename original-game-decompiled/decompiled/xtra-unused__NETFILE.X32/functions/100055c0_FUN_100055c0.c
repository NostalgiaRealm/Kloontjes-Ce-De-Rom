
/* ==== FUN_100055c0 @ 100055c0 ==== 
 * signature: undefined __stdcall FUN_100055c0(undefined4 param_1, int param_2)
 * body: 100055c0-100055df
 */

void FUN_100055c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined1 *)(iVar1 + 0x30) = 0;
  (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(iVar2 + 0x1c));
  return;
}


