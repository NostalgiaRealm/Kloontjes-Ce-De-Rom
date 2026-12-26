
/* ==== FUN_1000f52a @ 1000f52a ==== 
 * signature: undefined __cdecl FUN_1000f52a(void * param_1)
 * body: 1000f52a-1000f65d
 */

void __cdecl FUN_1000f52a(void *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_44 [64];
  
  FUN_100175a5(*(int *)((int)param_1 + 0x68));
  FUN_1000fd7e((int)param_1,*(void **)((int)param_1 + 0x68));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0x6c));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xa8));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xac));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xb0));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xb4));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xb8));
  FUN_1000fc80((int)param_1,*(void **)((int)param_1 + 0xbc));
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


