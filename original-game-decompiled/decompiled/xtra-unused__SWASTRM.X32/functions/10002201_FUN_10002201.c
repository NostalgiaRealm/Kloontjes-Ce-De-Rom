
/* ==== FUN_10002201 @ 10002201 ==== 
 * signature: int __stdcall FUN_10002201(int param_1, int * param_2)
 * body: 10002201-10002317
 */

int FUN_10002201(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  sVar4 = _strlen((char *)(param_1 + 0xac));
  *(size_t *)(param_1 + 0x98) = sVar4;
  local_1c = 0x5243414d;
  local_18 = (sVar4 & 0xff00 | sVar4 << 0x10) << 8 | (sVar4 & 0xff0000 | sVar4 >> 0x10) >> 8;
  uVar1 = *(uint *)(param_1 + 0x9c);
  uVar2 = *(uint *)(param_1 + 0xa0);
  local_14 = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
  local_10 = (uVar2 & 0xff00 | uVar2 << 0x10) << 8 | (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8;
  uVar1 = *(uint *)(param_1 + 0xa4);
  local_c = (uVar1 & 0xff00 | uVar1 << 0x10) << 8 | (uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8;
  iVar3 = *param_2;
  iVar5 = (**(code **)(iVar3 + 0xc))(param_2,2,0);
  if (iVar5 == 0) {
    iVar5 = (**(code **)(iVar3 + 0x1c))(param_2,&local_1c,0x14,0);
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x98) == 0) goto LAB_10002308;
      iVar5 = (**(code **)(iVar3 + 0x1c))(param_2,param_1 + 0xac,*(int *)(param_1 + 0x98),0);
      if (iVar5 == 0) goto LAB_10002308;
    }
  }
  local_8 = iVar5;
LAB_10002308:
  (**(code **)(iVar3 + 0x10))(param_2);
  return local_8;
}


