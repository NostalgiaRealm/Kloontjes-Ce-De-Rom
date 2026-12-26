
/* ==== FUN_10004bb0 @ 10004bb0 ==== 
 * signature: uint __stdcall FUN_10004bb0(int * param_1, uint param_2, undefined4 param_3, uint * param_4)
 * body: 10004bb0-10004cf8
 */

uint FUN_10004bb0(int *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  char cVar4;
  uint uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  cVar4 = (char)((uint)unaff_EBX >> 0x18);
  uStack_24 = (uint)(uint3)uStack_24;
  iVar1 = param_1[1];
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (*(char *)(iVar1 + 0x18) == '\0') {
    return 0x80040050;
  }
  if (*(int *)(iVar1 + 0x28) != 0) {
    return 0x800412e1;
  }
  (**(code **)(*param_1 + 4))(param_1);
  uStack_24 = param_2;
  piStack_20 = param_1;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uVar2 = FUN_10004d50((int)param_1,&uStack_24,(char)param_4);
  if (param_4 == (uint *)0x0) {
    if (uVar2 != 0) goto LAB_10004c9d;
    if (uStack_10 == param_2) goto LAB_10004c73;
  }
  else {
    *param_4 = uStack_10;
    if (uStack_10 != 0) {
LAB_10004c73:
      cVar4 = '\x01';
    }
  }
  if (((uVar2 == 0) && (uVar3 = param_2 + *(int *)(iVar1 + 0x20), *(uint *)(iVar1 + 0x70) < uVar3))
     && (((int)*(uint *)(iVar1 + 0x74) < 0 || (uVar2 = 0x80040054, uVar3 <= *(uint *)(iVar1 + 0x74))
         ))) {
    uVar2 = 0x800412e0;
  }
LAB_10004c9d:
  if ((cVar4 != '\0') && ((char)param_4 == '\0')) {
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + uStack_10;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
    if (*(uint *)(iVar1 + 0x20) < *(uint *)(iVar1 + 0x70)) {
      uVar3 = *(uint *)(iVar1 + 0x70) - *(uint *)(iVar1 + 0x20);
      if (uVar3 < *(uint *)(iVar1 + 100)) {
        *(uint *)(iVar1 + 100) = uVar3;
      }
    }
    else {
      *(undefined4 *)(iVar1 + 100) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1001aab4);
  }
  (**(code **)(*param_1 + 8))(param_1);
  return uVar2;
}


