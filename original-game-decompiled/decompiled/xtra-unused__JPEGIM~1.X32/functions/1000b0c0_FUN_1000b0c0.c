
/* ==== FUN_1000b0c0 @ 1000b0c0 ==== 
 * signature: undefined __cdecl FUN_1000b0c0(int param_1, undefined4 param_2, int * param_3, undefined4 param_4, int param_5, int * param_6, int param_7)
 * body: 1000b0c0-1000b17e
 */

void __cdecl
FUN_1000b0c0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,int *param_6
            ,int param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 0x1a4);
  if (*(char *)(iVar2 + 0x24) == '\0') {
    uVar4 = 2;
    if (*(uint *)(iVar2 + 0x2c) < 2) {
      uVar4 = *(uint *)(iVar2 + 0x2c);
    }
    uVar3 = param_7 - *param_6;
    if (uVar3 < uVar4) {
      uVar4 = uVar3;
    }
    puVar1 = (undefined4 *)(param_5 + *param_6 * 4);
    local_8 = *puVar1;
    if (uVar4 < 2) {
      local_4 = *(undefined4 *)(iVar2 + 0x20);
      *(undefined1 *)(iVar2 + 0x24) = 1;
    }
    else {
      local_4 = puVar1[1];
    }
    (**(code **)(iVar2 + 0xc))(param_1,param_2,*param_3,&local_8);
  }
  else {
    uVar4 = 1;
    FUN_10006750(iVar2 + 0x20,0,param_5 + *param_6 * 4,0,1,*(uint *)(iVar2 + 0x28));
    *(undefined1 *)(iVar2 + 0x24) = 0;
  }
  *param_6 = *param_6 + uVar4;
  *(int *)(iVar2 + 0x2c) = *(int *)(iVar2 + 0x2c) - uVar4;
  if (*(char *)(iVar2 + 0x24) == '\0') {
    *param_3 = *param_3 + 1;
  }
  return;
}


