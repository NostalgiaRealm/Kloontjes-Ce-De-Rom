
/* ==== FUN_1000320a @ 1000320a ==== 
 * signature: undefined __cdecl FUN_1000320a(int * param_1)
 * body: 1000320a-1000343a
 */

void __cdecl FUN_1000320a(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 5;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x13] == 0) {
    iVar3 = (**(code **)param_1[1])(param_1,0,0x348);
    param_1[0x13] = iVar3;
  }
  piVar1 = param_1 + 0x18;
  param_1[0x10] = 8;
  if (*piVar1 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar1 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar1,&DAT_1000d5e0,0x11);
  FID_conflict__memcpy((void *)(*piVar1 + 0x11),&DAT_1000d5f8,0x100);
  piVar2 = param_1 + 0x1c;
  *(undefined1 *)(*piVar1 + 0x111) = 0;
  if (*piVar2 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar2 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar2,&DAT_1000d630,0x11);
  FID_conflict__memcpy((void *)(*piVar2 + 0x11),&DAT_1000d648,0x100);
  piVar1 = param_1 + 0x19;
  *(undefined1 *)(*piVar2 + 0x111) = 0;
  if (*piVar1 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar1 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar1,&DAT_1000d608,0x11);
  FID_conflict__memcpy((void *)(*piVar1 + 0x11),&DAT_1000d620,0x100);
  piVar2 = param_1 + 0x1d;
  *(undefined1 *)(*piVar1 + 0x111) = 0;
  if (*piVar2 == 0) {
    iVar3 = FUN_100024b5((int)param_1);
    *piVar2 = iVar3;
  }
  FID_conflict__memcpy((void *)*piVar2,&DAT_1000d6f0,0x11);
  FID_conflict__memcpy((void *)(*piVar2 + 0x11),&DAT_1000d708,0x100);
  *(undefined1 *)(*piVar2 + 0x111) = 0;
  iVar3 = 0;
  do {
    iVar4 = iVar3 + 1;
    *(undefined1 *)((int)param_1 + iVar3 + 0x80) = 0;
    *(undefined1 *)((int)param_1 + iVar3 + 0x90) = 1;
    *(undefined1 *)((int)param_1 + iVar3 + 0xa0) = 5;
    iVar3 = iVar4;
  } while (iVar4 < 0x10);
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 0;
  *(undefined1 *)((int)param_1 + 0xba) = 0;
  if (8 < param_1[0x10]) {
    *(undefined1 *)((int)param_1 + 0xba) = 1;
  }
  *(undefined1 *)((int)param_1 + 0xbb) = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  iVar3 = param_1[0xc];
  param_1[0x32] = 0;
  *(undefined1 *)((int)param_1 + 0xcd) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  *(undefined2 *)(param_1 + 0x34) = 1;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else if (iVar3 == 1) {
    iVar3 = 1;
  }
  else if (iVar3 == 2) {
    iVar3 = 3;
  }
  else if (iVar3 == 3) {
    iVar3 = 3;
  }
  else if (iVar3 == 4) {
    iVar3 = 4;
  }
  else {
    if (iVar3 != 5) {
      *(undefined4 *)(*param_1 + 0x14) = 2;
      (**(code **)*param_1)(param_1);
      return;
    }
    iVar3 = 5;
  }
  FUN_1000343b(param_1,iVar3);
  return;
}


