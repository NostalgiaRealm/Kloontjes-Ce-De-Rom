
/* ==== FUN_10005190 @ 10005190 ==== 
 * signature: int __fastcall FUN_10005190(int param_1)
 * body: 10005190-100051b8
 */

int __fastcall FUN_10005190(int param_1)

{
  int iVar1;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x84) != 0) {
    iVar1 = FUN_1001fd70(*(void **)(param_1 + 0x28),*(int *)(param_1 + 0x84));
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = local_4;
  }
  return iVar1;
}


