
/* ==== FUN_10004e40 @ 10004e40 ==== 
 * signature: int __fastcall FUN_10004e40(void * param_1)
 * body: 10004e40-10004ec8
 */

int __fastcall FUN_10004e40(void *param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  if (*(int *)((int)param_1 + 0x84) != 0) {
    FUN_10004f80((int)param_1);
  }
  iVar2 = (*(int *)((int)param_1 + 0x18) + *(int *)((int)param_1 + 0x30)) *
          *(int *)((int)param_1 + 0x2c) * *(int *)((int)param_1 + 0x14);
  iVar1 = FUN_1001fd40(*(void **)((int)param_1 + 0x28),iVar2,&local_4);
  *(int *)((int)param_1 + 0x84) = iVar1;
  if (local_4 != 0) {
    return local_4;
  }
  FUN_10004fb0(param_1,(char)iVar2);
  FUN_1001fd70(*(void **)((int)param_1 + 0x28),*(undefined4 *)((int)param_1 + 0x84));
  FUN_1001fd90(*(void **)((int)param_1 + 0x28),*(undefined4 *)((int)param_1 + 0x84));
  return local_4;
}


