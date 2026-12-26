
/* ==== FUN_00466635 @ 00466635 ==== 
 * signature: undefined __stdcall FUN_00466635(int * param_1, int param_2, uint param_3)
 * body: 00466635-004666ba
 */

void FUN_00466635(int *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_1;
  puVar1 = (uint *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0x14 + iVar2);
  uVar3 = *puVar1;
  if (((param_3 ^ uVar3) & 4) != 0) {
    if ((param_3 & 4) == 0) {
      FUN_00465dc8(param_1,param_2);
    }
    else {
      *puVar1 = uVar3 | 4;
      iVar2 = *param_1;
      *(undefined4 *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 8 + iVar2) =
           0xffffffff;
      iVar2 = *param_1;
      *(undefined4 *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0xc + iVar2)
           = 0xffffffff;
      FUN_00465d17(param_1,param_2);
    }
  }
  iVar2 = *param_1;
  *(uint *)((*(int *)(iVar2 + 8) + 0x18) * param_2 + *(int *)(iVar2 + 0x54) + 0x14 + iVar2) =
       param_3;
  return;
}


