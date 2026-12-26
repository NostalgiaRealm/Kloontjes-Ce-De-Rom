
/* ==== FUN_10006d00 @ 10006d00 ==== 
 * signature: undefined __cdecl FUN_10006d00(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10006d00-10006d6c
 */

void __cdecl FUN_10006d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x188);
  if (*(char *)(iVar2 + 0x30) == '\0') {
    iVar4 = (**(code **)(*(int *)(param_1 + 0x18c) + 0xc))(param_1,iVar2 + 8);
    if (iVar4 == 0) {
      return;
    }
    *(undefined1 *)(iVar2 + 0x30) = 1;
  }
  uVar3 = *(uint *)(param_1 + 0x11c);
  puVar1 = (uint *)(iVar2 + 0x34);
  (**(code **)(*(int *)(param_1 + 400) + 4))(param_1,iVar2 + 8,puVar1,uVar3,param_2,param_3,param_4)
  ;
  if (uVar3 <= *puVar1) {
    *(undefined1 *)(iVar2 + 0x30) = 0;
    *puVar1 = 0;
  }
  return;
}


