
/* ==== FUN_100254d0 @ 100254d0 ==== 
 * signature: int __stdcall FUN_100254d0(int param_1, undefined4 * param_2)
 * body: 100254d0-1002560b
 */

int FUN_100254d0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_ESI;
  longlong lVar7;
  undefined4 local_4;
  
  local_4 = 0;
  iVar4 = *(int *)(param_1 + 4);
  lVar7 = FUN_1002f350();
  *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x50) + (int)lVar7;
  iVar4 = *(int *)(param_1 + 4);
  if (*(int *)(iVar4 + 0x54) == 0) {
    return 1;
  }
  *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar4 + 0x60);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 4) + 100);
  iVar4 = (**(code **)*param_2)(&local_4);
  if (unaff_EBX != 0) {
    return unaff_EBX;
  }
  iVar5 = FUN_1002e400((int)(param_2 + 1));
  iVar1 = param_2[0xf];
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
  iVar3 = param_2[0xf];
  iVar6 = FUN_1002e3f0((int)(param_2 + 1));
  *(int *)(*(int *)(param_1 + 4) + 0x68) =
       *(int *)(*(int *)(param_1 + 4) + 0x58) * param_2[0xb] +
       iVar4 + (iVar5 >> 1) * iVar1 + iVar2 * iVar3 + (iVar6 >> 1) * param_2[0xb];
  iVar4 = (**(code **)*param_2)(&stack0xfffffff8);
  if (unaff_ESI != 0) {
    return unaff_ESI;
  }
  iVar5 = FUN_1002e400((int)(param_2 + 1));
  iVar1 = param_2[0xf];
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x5c);
  iVar3 = param_2[0xf];
  iVar6 = FUN_1002e3f0((int)(param_2 + 1));
  *(int *)(*(int *)(param_1 + 4) + 0x6c) =
       *(int *)(*(int *)(param_1 + 4) + 0x58) * param_2[0xb] +
       iVar4 + (iVar5 >> 1) * iVar1 + iVar2 * iVar3 + (iVar6 >> 1) * param_2[0xb];
  return 0;
}


