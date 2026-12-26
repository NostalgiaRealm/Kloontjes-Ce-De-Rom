
/* ==== FUN_10009db0 @ 10009db0 ==== 
 * signature: undefined __cdecl FUN_10009db0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int * param_6, int param_7)
 * body: 10009db0-10009e2d
 */

void __cdecl
FUN_10009db0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int *param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 400);
  uVar2 = param_7 - *param_6;
  if (*(uint *)(iVar1 + 0x10) < (uint)(param_7 - *param_6)) {
    uVar2 = *(uint *)(iVar1 + 0x10);
  }
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + 0x1a4) + 4))
            (param_1,param_2,param_3,param_4,*(undefined4 *)(iVar1 + 0xc),&local_4,uVar2);
  (**(code **)(*(int *)(param_1 + 0x1ac) + 4))
            (param_1,*(undefined4 *)(iVar1 + 0xc),param_5 + *param_6 * 4,local_4);
  *param_6 = *param_6 + local_4;
  return;
}


