
/* ==== FUN_100072fb @ 100072fb ==== 
 * signature: undefined __cdecl FUN_100072fb(void * param_1, void * param_2, void * param_3)
 * body: 100072fb-100076ff
 */

void __cdecl FUN_100072fb(void *param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_4c;
  undefined1 local_44 [64];
  
  if (param_2 != (void *)0x0) {
    for (local_4c = 0; local_4c < *(int *)((int)param_2 + 0x24); local_4c = local_4c + 1) {
      FUN_1000fc80((int)param_1,*(void **)(*(int *)((int)param_2 + 0x2c) + 4 + local_4c * 0x10));
    }
    FUN_1000fc80((int)param_1,*(void **)((int)param_2 + 0x2c));
    _memset(param_2,0,0x94);
  }
  if (param_3 != (void *)0x0) {
    for (local_4c = 0; local_4c < *(int *)((int)param_3 + 0x24); local_4c = local_4c + 1) {
      FUN_1000fc80((int)param_1,*(void **)(*(int *)((int)param_3 + 0x2c) + 4 + local_4c * 0x10));
    }
    FUN_1000fc80((int)param_1,*(void **)((int)param_3 + 0x2c));
    _memset(param_3,0,0x94);
  }
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x6c));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xa8));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xac));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x1a0));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x1a4));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x11c));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x120));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x124));
  if ((*(byte *)((int)param_1 + 0x5c) & 1) != 0) {
    FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xd4));
  }
  if ((*(byte *)((int)param_1 + 0x5c) & 4) != 0) {
    FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x13c));
  }
  if ((*(byte *)((int)param_1 + 0x5c) & 2) != 0) {
    FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x1a8));
  }
  if (*(int *)((int)param_1 + 0x128) != 0) {
    for (local_4c = 0; local_4c < 1 << (8U - (char)*(undefined4 *)((int)param_1 + 0x110) & 0x1f);
        local_4c = local_4c + 1) {
      FUN_1000fc80((int)param_1,*(void **)(*(int *)((int)param_1 + 0x128) + local_4c * 4));
    }
  }
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x128));
  if (*(int *)((int)param_1 + 300) != 0) {
    for (local_4c = 0; local_4c < 1 << (8U - (char)*(undefined4 *)((int)param_1 + 0x110) & 0x1f);
        local_4c = local_4c + 1) {
      FUN_1000fc80((int)param_1,*(void **)(*(int *)((int)param_1 + 300) + local_4c * 4));
    }
  }
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 300));
  if (*(int *)((int)param_1 + 0x130) != 0) {
    for (local_4c = 0; local_4c < 1 << (8U - (char)*(undefined4 *)((int)param_1 + 0x110) & 0x1f);
        local_4c = local_4c + 1) {
      FUN_1000fc80((int)param_1,*(void **)(*(int *)((int)param_1 + 0x130) + local_4c * 4));
    }
  }
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x130));
  FUN_1000fe4d(*(int *)((int)param_1 + 0x68));
  FUN_1000fd7e((int)param_1,*(void **)((int)param_1 + 0x68));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x160));
  FID_conflict__memcpy(local_44,param_1,0x40);
  uVar1 = *(undefined4 *)((int)param_1 + 0x40);
  uVar2 = *(undefined4 *)((int)param_1 + 0x44);
  uVar3 = *(undefined4 *)((int)param_1 + 0x48);
  _memset(param_1,0,0x1ac);
  *(undefined4 *)((int)param_1 + 0x40) = uVar1;
  *(undefined4 *)((int)param_1 + 0x44) = uVar2;
  *(undefined4 *)((int)param_1 + 0x48) = uVar3;
  FID_conflict__memcpy(param_1,local_44,0x40);
  return;
}


