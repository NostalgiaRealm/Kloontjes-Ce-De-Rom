
/* ==== FUN_1000b6c0 @ 1000b6c0 ==== 
 * signature: int __stdcall FUN_1000b6c0(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 1000b6c0-1000b825
 */

int FUN_1000b6c0(undefined4 param_1,int param_2,undefined4 param_3)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int *piVar4;
  void *unaff_retaddr;
  undefined4 local_28;
  undefined4 local_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  int local_14;
  void *pvStack_10;
  int iStack_4;
  
  local_14 = 2;
  piVar4 = (int *)0x0;
  local_28 = 0;
  local_24 = 0;
  piVar2 = (int *)FUN_100209f0(param_2);
  iStack_20 = (**(code **)(*piVar2 + 0x14))();
  if (iStack_20 == 3) {
    uStack_1c = 3;
    iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,param_3,2,&local_28);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_100208d0(unaff_retaddr,&local_28,&stack0xffffffd0);
    FUN_10020a10(unaff_retaddr,&local_28);
    if (iVar3 != 0) {
      return iVar3;
    }
    pvVar1 = *(void **)(*(int *)(iStack_4 + 4) + 0x2c);
    if (pvVar1 != (void *)0x0) {
      piVar4 = (int *)FUN_10006d00(pvVar1,unaff_ESI);
    }
  }
  if (piVar4 == (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,param_3,1,&local_28);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = FUN_100208d0(unaff_retaddr,&local_28,&stack0xffffffd4);
    FUN_10020a10(unaff_retaddr,&local_28);
    if (iVar3 != 0) {
      return iVar3;
    }
    if ((iStack_20 == 2) &&
       (pvVar1 = *(void **)(*(int *)(iStack_4 + 4) + 0x2c), pvVar1 != (void *)0x0)) {
      piVar4 = (int *)FUN_10006cc0(pvVar1,unaff_EBX);
    }
  }
  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,param_3,uStack_1c,auStack_18);
  if (iVar3 == 0) {
    iVar3 = FUN_1000b4f0(local_14,piVar4,param_3,piVar2,&local_28,&iStack_20,pvStack_10);
    FUN_10020a10(pvStack_10,&local_28);
  }
  return iVar3;
}


