
/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: int * __fastcall FUN_10001ac0(void * param_1)
 * body: 10001ac0-10001b5b
 */

int * __fastcall FUN_10001ac0(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint local_8;
  
  iVar1 = FUN_10002500(DAT_10010310);
  if (iVar1 != 0) {
    return (int *)0x80040053;
  }
  uVar2 = (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc))
                    (*(int **)((int)param_1 + 0x30),local_8);
  piVar4 = *(int **)((int)param_1 + 0x30);
  iVar1 = (**(code **)(*piVar4 + 0x20))(piVar4,uVar2);
  iVar3 = (**(code **)(*DAT_10010310 + 0x14))(DAT_10010310,iVar1,local_8 & 0xffff);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_10001b60(param_1,iVar1,(int)&stack0xffffffec);
  }
  (**(code **)(**(int **)((int)param_1 + 0x30) + 0x24))(*(int **)((int)param_1 + 0x30),uVar2);
  (**(code **)(**(int **)((int)param_1 + 0x30) + 0x14))(*(int **)((int)param_1 + 0x30),uVar2);
  return piVar4;
}


